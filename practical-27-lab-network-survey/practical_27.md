# Practical 27: Survey of Existing Computer Laboratory Network Infrastructure

## 1. Identified Network Topology
- **Primary Topology:** Extended Star / Tree Topology
- **Architecture:** Client-Server + Peer-to-Peer LAN connected to campus backbone router.

## 2. Connecting Devices and Specifications

| Device | Model / Typical Specification | Quantity | Role |
| :--- | :--- | :---: | :--- |
| Ethernet Switch | 24-Port Gigabit Managed Switch (`10/100/1000 Mbps`) | 2 | Interconnects all lab workstations |
| Wireless Router / AP | Dual-Band IEEE 802.11ac/ax Router, 256 MB RAM | 1 | Provides LAN gateway and Wi-Fi access |
| Lab Server | Intel Xeon / Core i7, 16 GB RAM, 1 TB SSD, Gigabit NIC | 1 | File sharing, local web/DB hosting |
| Network Printer | Multifunction Laser Printer with Ethernet NIC | 1 | Shared printing across lab PCs |
| Online UPS | 6 kVA Online UPS | 1 | Continuous power backup |

## 3. Cables and Media Specifications

| Cable Type | Specification | Connector | Purpose |
| :--- | :--- | :--- | :--- |
| UTP Twisted Pair | CAT-6 (250 MHz, up to 1 Gbps at 100 m) | RJ-45 (T568B) | Workstation to Patch Panel / Switch |
| Optical Fiber | Single-mode / Multi-mode OFC | SC / LC | Backbone uplink to campus core switch |

## 4. Network Applications Commonly Used in the Laboratory
- Web Browsers (HTTP/HTTPS) for documentation and LMS portals
- FTP / SMB File Sharing for distributing lab manuals and datasets
- Wireshark & Cisco Packet Tracer for network analysis and simulation
- Database Clients (SQL*Plus / MySQL) connecting to local lab database server
- SSH / Telnet for remote server and router administration
- Shared Network Printing (IPP / SMB)

## 5. Layout of Installed Laboratory Network

```mermaid
flowchart TB
    ISP["Campus Core Router / Internet Uplink (Fiber)"]
    GW["Lab Router / Firewall (192.168.10.1)"]
    SW1["24-Port Switch 1 (Row A & B)"]
    SW2["24-Port Switch 2 (Row C & D)"]
    SRV["Lab Server (192.168.10.2)"]
    PRN["Network Printer (192.168.10.5)"]
    AP["Wi-Fi Access Point"]
    R1["Workstations PC01–PC15"]
    R2["Workstations PC16–PC30"]

    ISP ===|Optical Fiber| GW
    GW ---|CAT-6| SW1
    GW ---|CAT-6| SW2
    SW1 --- SRV
    SW1 --- PRN
    SW1 --- R1
    SW2 --- AP
    SW2 --- R2
```
