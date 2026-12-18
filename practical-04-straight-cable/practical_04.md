# Practical 4: Create and Test Standard Straight-Through Network Cable

## Aim
Create and test a standard straight-through UTP Ethernet cable (T568B on both ends) using a crimping tool and LAN cable tester.

## Tools & Components Required
- CAT-5e / CAT-6 UTP cable
- 2x RJ-45 connectors
- Modular RJ-45 crimping tool & wire stripper
- LAN Cable Tester

## Universal Colour Code (EIA/TIA-568B — Both Ends Identical)

| Pin | End A (T568B) | End B (T568B) | Signal |
| :---: | :--- | :--- | :--- |
| 1 | White-Orange | White-Orange | TX+ |
| 2 | Orange | Orange | TX- |
| 3 | White-Green | White-Green | RX+ |
| 4 | Blue | Blue | Unused / Bi-dir |
| 5 | White-Blue | White-Blue | Unused / Bi-dir |
| 6 | Green | Green | RX- |
| 7 | White-Brown | White-Brown | Unused / Bi-dir |
| 8 | Brown | Brown | Unused / Bi-dir |

## Procedure
1. Strip approximately 2.5 cm of the outer jacket from both ends of the UTP cable without nicking inner wire insulation.
2. Untwist the four wire pairs and straighten them flat.
3. Arrange the 8 wires from left to right in the T568B colour sequence (Pin 1 to Pin 8).
4. Trim the wire ends evenly to about 1.2 cm using the crimping tool cutter.
5. Insert the wires firmly into the RJ-45 connector with the locking clip facing downward until all wires touch the front wall and the outer jacket sits inside the strain-relief tab.
6. Place the RJ-45 connector into the 8P8C slot of the crimping tool and squeeze firmly to crimp.
7. Repeat steps 1 to 6 for the second end using the same T568B order.

## Testing with LAN Cable Tester
1. Plug End A into the main unit and End B into the remote unit of the LAN tester.
2. Power on the tester and observe LEDs 1 through 8.
3. A valid straight-through cable illuminates LEDs **1-1, 2-2, 3-3, 4-4, 5-5, 6-6, 7-7, 8-8** sequentially on both units.

## Use Case
Connects dissimilar devices: PC to Switch, Switch to Router, PC to Hub.
