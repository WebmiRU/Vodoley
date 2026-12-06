# Vodoley R1.2: strictly two copper layers

The four-layer layout has been withdrawn. Manufacturing requirement: exactly two copper layers, F.Cu and B.Cu, 90 x 77 mm, FR4 nominal 1.6 mm. No internal copper planes or internal signal routes.

All 59 footprints (55 component footprints and four mounting holes) and 187 pads retained without changing their positions, nets, or models. All 15 pairs of button/expansion contacts, AVR ISP and screw terminals retained. 49 electrical nets connected in independent geometric verification, with 0 isolated copper groups. Routing uses only 0/45/90 degree segment directions. Number of segments reduced from 1479 to 505; 132 through vias. The 12-segment VIN bypass replaced by three straight segments. All wide power routes retained at their previous widths, subject to future current/temperature review.

Independent geometry checks: 0 cross-net copper clearance violations at 0.20 mm, 0 drill spacing violations at 0.25 mm, 0 disconnected pad groups. These checks use the extracted board geometry, not KiCad DRC; they do not prove schematic electrical correctness, thermal capability or fabrication readiness. Re-run KiCad DRC and ERC. The prior 54 library mismatch warnings remain unresolved. Do not fabricate before validation.
