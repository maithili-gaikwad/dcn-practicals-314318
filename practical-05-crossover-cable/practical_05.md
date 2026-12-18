# Practical 5: Create and Test Standard Crossover Network Cable

## Aim
Create and test a standard crossover UTP Ethernet cable (T568A on one end and T568B on the other) using a crimping tool and LAN cable tester.

## Tools & Components Required
- CAT-5e / CAT-6 UTP cable
- 2x RJ-45 connectors
- Modular RJ-45 crimping tool & wire stripper
- LAN Cable Tester

## Universal Colour Code (T568A to T568B)

| Pin | End A (T568A) | End B (T568B) | Crossover Mapping |
| :---: | :--- | :--- | :--- |
| 1 | White-Green | White-Orange | Pin 1 <-> Pin 3 |
| 2 | Green | Orange | Pin 2 <-> Pin 6 |
| 3 | White-Orange | White-Green | Pin 3 <-> Pin 1 |
| 4 | Blue | Blue | Pin 4 <-> Pin 4 |
| 5 | White-Blue | White-Blue | Pin 5 <-> Pin 5 |
| 6 | Orange | Green | Pin 6 <-> Pin 2 |
| 7 | White-Brown | White-Brown | Pin 7 <-> Pin 7 |
| 8 | Brown | Brown | Pin 8 <-> Pin 8 |

## Procedure
1. Strip approximately 2.5 cm of outer jacket from both ends of the UTP cable.
2. On **End A**, untwist and arrange the wires in **T568A** sequence, trim evenly to 1.2 cm, insert into the RJ-45 plug (clip facing down), and crimp firmly.
3. On **End B**, untwist and arrange the wires in **T568B** sequence, trim evenly to 1.2 cm, insert into the second RJ-45 plug (clip facing down), and crimp firmly.

## Testing with LAN Cable Tester
1. Plug End A into the main tester unit and End B into the remote unit.
2. Observe the LED sequence on Main vs Remote:
   - `1 -> 3`, `2 -> 6`, `3 -> 1`, `4 -> 4`, `5 -> 5`, `6 -> 2`, `7 -> 7`, `8 -> 8`.

## Use Case
Connects similar devices directly: PC to PC, Switch to Switch, Router to Router.
