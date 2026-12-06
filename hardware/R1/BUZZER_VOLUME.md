# On-board buzzer / volume selection

BZ1 replaces external wire pads J5. User-measured body diameter 12 mm, pin spacing 8 mm, rear mounted. 1.0 mm plated holes, 1.9 mm round pads, plus marked. 3D model height assumed 8.5 mm; verify actual height and pin diameter. Active 5 V buzzer assumed; verify polarity and current before assembly.

Circuit: +5V -> BZ1 -> BUZZ_NEG -> R10 -> BUZZ_MINUS -> Q2 -> GND. D5 remains across the series combination for inductive transient protection. R10 = 22 ohms initially, 1206 0.25 W or higher rating, 0 ohms for full supply, try 47/68/100 ohms if needed; actual loudness and startup depend on buzzer. Q2 stage originally designed for up to about 30 mA; measure actual current and resistor dissipation. R10 must be fitted even if 0 ohms. Existing PD3 control unchanged. Two layers and both GND zones retained. Local clearance and mechanical courtyard checks performed on new copper; KiCad zone refill (B), DRC/ERC and actual 3D view still required.
