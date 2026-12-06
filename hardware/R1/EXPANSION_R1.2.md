# R1.2 — spare pins / two-layer engineering draft

Ten optional 1x2 headers on the rear, pitch 2.54 mm, plated holes 1 mm. Square pad signal; round pad GND. ADC6/ADC7 are analog only, no internal pull-up; use external bias for buttons. PD0/PD1 may alternatively serve UART. Do not drive as output while a button is held. Original B1–B5 and ISP unchanged. PCB remains 90 x 77 mm with exactly two copper layers F.Cu and B.Cu. Logic and expansion signals rerouted on the two outer layers with straight 0/45/90-degree segments; internal copper removed. Independent geometric connectivity/clearance checks passed, KiCad DRC/ERC pending. Existing library warnings remain; do not fabricate before checks. Four-layer implementation in 6908745e is superseded and must not be used for fabrication.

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
