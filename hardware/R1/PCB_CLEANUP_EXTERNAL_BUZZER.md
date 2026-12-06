# PCB cleanup and external buzzer connector

J5: optional 1x2 2.54 mm through-hole pin header or matching socket on component side, square pad 1 +5V, pad 2 BUZZ_NEG. BZ1 and J5 wired in parallel before common volume resistor R10. Fit one buzzer only, verify polarity/current. J1 and J2 unchanged, both 2.54 mm screw terminals; J2 pin 2 is PUMP_MINUS, the low-side switched motor return, not GND. Only GND copper zones exist. Two copper layers preserved.

Ordinary signal routes normalized to minimum width along unbranched chains between pads, vias or branch points. Conservative exceptions retained where a geometrical overlap could be lost. Collinear segments of equal width merged without altering copper geometry. Power nets +5V, GND, VIN, VIN_LOGIC, PUMP_MINUS and SW retain original widths. All existing footprints and vias unchanged. Connector routes checked for copper and drill clearance and net connectivity, original net connected groups preserved. KiCad DRC/ERC and zone refill remain necessary. No claim of 5 A thermal rating.

Statistics:
```json
{
  "before": 572,
  "afterCleanup": 537,
  "afterConnector": 545,
  "signalSegmentsNarrowed": 87,
  "chainGroupsChanged": 47,
  "conservativeRollbackGroups": 1,
  "collinearMerges": 35,
  "addedTraces": 8,
  "addedVias": 0,
  "connector": [
    104.5,
    79
  ],
  "netsChecked": 50,
  "unconnectedPadGroups": []
}
```
