/*
 * Vodoley - MAX7219 display board diagnostic.
 * ATmega328P DIP-28: PB2/16 -> LOAD/12,
 * PB3/17 -> DIN/1, PB5/19 -> CLK/13.
 * Shared regulated 5 V and GND; AVRISP mkII senses target voltage.
 * No fuse changes required. Pump and other GPIO are not driven.
 */

#ifndef F_CPU
#define F_CPU 1000000UL
#endif

#include <avr/io.h>
#include <util/delay.h>
#include <stdint.h>

#define DISP_LOAD PB2
#define DISP_DIN  PB3
#define DISP_CLK  PB5
#define DISP_MASK (_BV(DISP_LOAD) | _BV(DISP_DIN) | _BV(DISP_CLK))

enum {
    REG_DECODE = 0x09,
    REG_INTENSITY = 0x0A,
    REG_SCAN_LIMIT = 0x0B,
    REG_SHUTDOWN = 0x0C,
    REG_DISPLAY_TEST = 0x0F
};

/* DIG0 is wired to the leftmost digit, DIG3 to the rightmost. */
static void max7219_write(uint8_t reg, uint8_t data)
{
    uint16_t word = ((uint16_t)reg << 8) | data;
    PORTB &= (uint8_t)~(_BV(DISP_LOAD) | _BV(DISP_CLK));
    _delay_us(2);

    for (uint8_t bit = 0; bit < 16; ++bit) {
        if (word & 0x8000U)
            PORTB |= _BV(DISP_DIN);
        else
            PORTB &= (uint8_t)~_BV(DISP_DIN);

        _delay_us(2);
        PORTB |= _BV(DISP_CLK);
        _delay_us(2);
        PORTB &= (uint8_t)~_BV(DISP_CLK);
        word <<= 1;
    }

    _delay_us(2);
    PORTB |= _BV(DISP_LOAD);
    _delay_us(2);
}

static void fill(uint8_t data)
{
    for (uint8_t reg = 1; reg <= 4; ++reg)
        max7219_write(reg, data);
}

static void show(uint8_t a, uint8_t b, uint8_t c, uint8_t d)
{
    max7219_write(1, a);
    max7219_write(2, b);
    max7219_write(3, c);
    max7219_write(4, d);
}

static void pause_ms(uint16_t ms)
{
    while (ms--)
        _delay_ms(1);
}

static void display_init(void)
{
    /* Idle LOAD high, CLK and DIN low before enabling outputs. */
    PORTB = (PORTB & (uint8_t)~DISP_MASK) | _BV(DISP_LOAD);
    DDRB |= DISP_MASK;
    pause_ms(50);

    max7219_write(REG_DISPLAY_TEST, 0);
    max7219_write(REG_SHUTDOWN, 0);
    max7219_write(REG_DECODE, 0);
    max7219_write(REG_SCAN_LIMIT, 3);
    max7219_write(REG_INTENSITY, 2);
    for (uint8_t reg = 1; reg <= 8; ++reg)
        max7219_write(reg, 0);
    max7219_write(REG_SHUTDOWN, 1);
}

int main(void)
{
    display_init();

    for (;;) {
        /* Raw mode: test every digit independently (all 8 LEDs). */
        max7219_write(REG_DECODE, 0);
        fill(0);
        for (uint8_t digit = 1; digit <= 4; ++digit) {
            max7219_write(digit, 0xFF);
            pause_ms(500);
            max7219_write(digit, 0);
        }

        /* Raw mode: A, B, C, D, E, F, G, DP on all four digits. */
        for (uint8_t segment = 0; segment < 8; ++segment) {
            fill(segment == 7 ? 0x80 : (uint8_t)(0x40U >> segment));
            pause_ms(350);
        }

        fill(0xFF);                     /* 8.8.8.8. */
        pause_ms(1500);
        fill(0);

        /* Code-B mode: confirm numeric decoding and digit order. */
        max7219_write(REG_DECODE, 0x0F);
        show(1, 2, 3, 4);
        pause_ms(2000);
        show(5, 6, 7, 8);
        pause_ms(2000);
        show(9, 0, 9, 0);
        pause_ms(1000);

        /* Modest brightness ramp; avoid full-current display test. */
        for (uint8_t level = 0; level <= 5; ++level) {
            max7219_write(REG_INTENSITY, level);
            show(8, 8, 8, 8);
            pause_ms(250);
        }
        max7219_write(REG_INTENSITY, 2);
        fill(0x0F);                    /* Blank in Code-B mode. */
        pause_ms(500);
    }
}
