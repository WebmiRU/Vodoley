# Two-layer copper optimization

Ground pours on both F.Cu and B.Cu, GND net 17. Zone outlines 0.5 mm inside board edge, 0.30 mm zone clearance, 0.25 mm minimum thickness, thermal relief gap 0.30 mm and bridge 0.40 mm, remove isolated islands. Zone definitions are not filled copper; open PCB in KiCad and press B to refill, save, run DRC and inspect both copper layers. Existing GND tracks and vias retained; the zones are supplementary, not a substitute for checking motor return current and copper continuity. No VIN or +5V full-board pour. Switching node SW, AREF and crystal signal trace widths retained.

All original segment endpoints, pads, footprints, vias and nets preserved. Some long segments divided collinearly to widen only their clear middle portions. All widths equal or greater than original. All segments remain 0/45/90 degrees. Preliminary geometric check for enlarged copper uses 0.23 mm design margin against other copper and checks 0.20 mm minimum; KiCad DRC after refill is still required. No layer or rule change. Do not fabricate until DRC/ERC, filled zone continuity and power/thermal validation are completed; 5 A capability not established, particularly at vias and constrictions.

Statistics:
```json
{
  "originalSegments": 505,
  "newSegments": 562,
  "modifiedOriginalSegments": 444,
  "locallySplit": 52,
  "widenedLengthMm": 1821,
  "copperTrackAreaApproxChangePct": 103,
  "widths": {
    "1": 2,
    "2": 7,
    "3": 21,
    "0.5": 189,
    "0.9": 28,
    "0.3": 65,
    "0.4": 32,
    "0.7": 14,
    "0.6": 15,
    "0.8": 47,
    "0.35": 33,
    "0.2": 54,
    "0.25": 22,
    "1.2": 27,
    "1.8": 3,
    "1.5": 1,
    "2.5": 2
  },
  "powerNets": {
    "1": {
      "min": 0.3,
      "max": 0.9,
      "widened": 234
    },
    "17": {
      "min": 0.25,
      "max": 3,
      "widened": 269
    },
    "24": {
      "min": 1.2,
      "max": 3,
      "widened": 30
    },
    "35": {
      "min": 0.5,
      "max": 0.5,
      "widened": 0
    },
    "36": {
      "min": 1.2,
      "max": 3,
      "widened": 71
    },
    "37": {
      "min": 0.8,
      "max": 1.2,
      "widened": 45
    }
  },
  "minCheckedNearClearance": 0.23132079158279478
}
```
