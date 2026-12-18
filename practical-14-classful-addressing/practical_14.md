# Practical 14: Classful IPv4 Addressing (Class A, Class B, Class C)

## 1. IPv4 Address Class Ranges

| Class | First Octet Range | Default Subnet Mask | Network / Host Bits | Max Hosts per Network | Private Intranet Range |
| :---: | :---: | :--- | :---: | :---: | :--- |
| Class A | `1` – `126` | `255.0.0.0` (`/8`) | 8 / 24 | 16,777,214 | `10.0.0.0` – `10.255.255.255` |
| Class B | `128` – `191` | `255.255.0.0` (`/16`) | 16 / 16 | 65,534 | `172.16.0.0` – `172.31.255.255` |
| Class C | `192` – `223` | `255.255.255.0` (`/24`) | 24 / 8 | 254 | `192.168.0.0` – `192.168.255.255` |
| Class D | `224` – `239` | Multicast | — | — | Reserved for Multicast |
| Class E | `240` – `255` | Experimental | — | — | Reserved for R&D |

Note: `127.0.0.0/8` is reserved for loopback (`127.0.0.1`).

## 2. Justification for Choosing IP Classes in an Intranet
- **Class A (`10.x.x.x`):** Used for very large enterprises, ISPs, and multi-campus organizations requiring millions of host addresses.
- **Class B (`172.16.x.x` – `172.31.x.x`):** Suitable for medium-to-large institutions such as universities or corporate campuses with thousands of devices.
- **Class C (`192.168.x.x`):** Ideal for small offices, laboratories, and home networks needing up to 254 hosts per subnet.

## 3. IP Class Classifier Program
See [practical_14.c](practical_14.c).
