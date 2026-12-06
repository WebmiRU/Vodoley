# DRC(8) — library parity correction

User's 2026-12-06 14:08:58 report: 0 errors, 0 unconnected pads, 54 library mismatch warnings, no other warnings. All 54 affected footprints are mounted on B.Cu.

Compared all 18 affected footprint types to their project libraries. Pad numbers, positions after Y reflection, dimensions, drill sizes, pad types, layer sets and normalized rectangle/line geometry match. All affected board footprints have orientation 180 degrees, while the legacy board file omitted the individual pad angle. KiCad's library parity check also compares footprint-relative pad orientation. Set the board pad angles explicitly to 180 degrees, so relative angle is zero as in the library. Every affected pad is rectangular or circular and is invariant under a half-turn; physical copper and drill geometry remains unchanged. No track, via, net, footprint anchor, model or rule change.

Two-layer requirement retained. This is a targeted correction of the identified serialization discrepancy, not a suppression of DRC warnings. Run KiCad DRC again to verify actual library parity. ERC and power/current validation remain outstanding.
