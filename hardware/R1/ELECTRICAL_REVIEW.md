# Electrical review and motor via reinforcement

PCB revision based on 567db55. Original traces and all footprints preserved; added parallel 0.6 mm drill / 1.2 mm copper vias with 0.8 mm local connections on both layers, checked against other nets (0.23 mm clearance), drill clearance (0.25 mm) and SMD pads. No change to schematic, layers, GND zones or rules. This is not a validated current rating. Via plating thickness, current sharing, source/return path, thermal relief spokes and motor stall current must be verified. Refill zones and run DRC.

[
  {
    "net": 24,
    "original": [
      92.4,
      29.9
    ],
    "added": [
      [
        93.3,
        29.9
      ],
      [
        92.4,
        29
      ],
      [
        92.4,
        30.8
      ]
    ]
  },
  {
    "net": 24,
    "original": [
      92.4,
      39.2
    ],
    "added": []
  },
  {
    "net": 36,
    "original": [
      85.3,
      40
    ],
    "added": [
      [
        85.3,
        39.1
      ],
      [
        85.3,
        38.2
      ],
      [
        86.6,
        38.7
      ]
    ]
  },
  {
    "net": 36,
    "original": [
      90.9,
      40
    ],
    "added": [
      [
        90.9,
        39.1
      ],
      [
        90,
        40
      ],
      [
        90,
        40.9
      ]
    ]
  },
  {
    "net": 36,
    "original": [
      96.4,
      37.4
    ],
    "added": [
      [
        96.4,
        38.3
      ],
      [
        96.4,
        36.5
      ],
      [
        96.4,
        35.6
      ]
    ]
  }
]

## Design review
- U1: ATmega8A-AU and ATmega328P-AU share the selected pinout; separate firmware builds and fuse configurations. 16 MHz at regulated 5 V; ATmega8L not interchangeable at 16 MHz. Set brownout and fail-safe pump output; verify oscillator start and crystal load (22pF each gives 11pF plus stray, not automatically 18pF).
- U2: MAX7219 common cathode, R1 33k, scan-limit 3 for four digits, initial moderate intensity. Verify actual display pinout and current; 100mA measured typical is not a maximum. Local C3 47uF and C5 100nF retained.
- U3: LM2596 5V, 33uH shielded inductor, SS34 catch diode, low ESR output 220uF. **Input capacitor C1 is too remote from U3 (pad center distance ~25 mm), and C13 is ~10 mm from VIN pin. Power block layout revision still required**; bring input reservoir and bypass close, minimize VIN/GND/D1 switching loop, verify selected capacitors' ESR and ripple and light-load operation. Do not treat 3A regulator rating as actual board rating.
- Q1: IRLZ44NS max Rds(on) 35mohm at 4.5V per Infineon. Illustrative conduction loss 0.14W at 2A, 0.875W at 5A at specified test temperature; increases at high junction temperature. Verify package actual pinout/land pattern and thermal area. R3 100R / R4 47k suitable for slow on/off; not qualified for high frequency PWM. D3 flyback must withstand measured stall/turnoff current and repetitive energy; verify SS56 actual package and manufacturer.
- J1/J2: Phoenix Contact 1725656 rated 6A, pitch 2.54mm. This does not establish board rating. User supply 12V, backup battery 13–14V only if pump permits. External fuse near battery positive sized to cable, measured inrush and pump; no charger or reverse polarity protection for whole motor circuit. D2 protects logic only, D4 TVS is not a fuse. Verify TVS clamping, supply transient and capacitor voltage margins.
- Q2/BZ1/J5: 5V active buzzer assumed <=30mA; fit only one. R10 initial 22R, measure startup and sound; 0R option. D5 reverse clamp retained. R5 1k base resistor, R6 47k off bias.
- YF-S201: verify signal output voltage/type on real sensor; R7 4.7k pull-up, R8 1k/C12 100nF filter; test max flow pulses. ADC6/7 analog only. Button inputs internal pullups and debounce. ISP target externally powered; check programmer orientation.

## Manufacturer references
https://www.ti.com/product/LM2596
https://www.analog.com/en/products/max7219.html
https://www.infineon.com/part/IRLZ44NS
https://www.microchip.com/en-us/product/ATMEGA8A
https://www.microchip.com/en-us/product/ATmega328P
https://www.phoenixcontact.com/en-de/products/pcb-terminal-block-mpt-05-2-254-1725656
https://www.bourns.com/docs/Product-Datasheets/SRP1265A.pdf

**Not released for manufacture.** Actual ERC/DRC, mechanical verification, revised regulator placement and bench load/transient/thermal tests remain necessary.
