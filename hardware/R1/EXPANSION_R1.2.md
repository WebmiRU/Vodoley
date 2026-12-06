# R1.2 — spare pins / four-layer engineering draft

Ten optional 1x2 headers on the rear, pitch 2.54 mm, plated holes 1 mm. Square pad signal; round pad GND. ADC6/ADC7 are analog only, no internal pull-up; use external bias for buttons. PD0/PD1 may alternatively serve UART. Do not drive as output while a button is held. Original B1–B5 and ISP unchanged. PCB remains 90 x 77 mm, but uses four copper layers: F.Cu and B.Cu existing circuits, In1.Cu GND zone (refill in KiCad), In2.Cu expansion signals. Local MCU routing rebuilt with 0.20 mm tracks and 0.60/0.30 mm vias; connectivity and new copper clearance geometrically checked, KiCad DRC/ERC pending. Existing library warnings remain; do not fabricate before checks. Two-layer predecessor in commit 188a952f.

- J11: PB0 (U1 pin 12)
- J12: PD6 (U1 pin 10)
- J13: PD7 (U1 pin 11)
- J14: PD5 (U1 pin 9)
- J15: ADC6 (U1 pin 19)
- J16: ADC7 (U1 pin 22)
- J17: PD4 (U1 pin 2)
- J18: PD1 (U1 pin 31)
- J19: PC5 (U1 pin 28)
- J20: PD0 (U1 pin 30)
