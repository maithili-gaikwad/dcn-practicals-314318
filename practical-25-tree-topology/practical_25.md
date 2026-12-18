# Practical 25: Create Tree Topology Using Cisco Packet Tracer

## Aim
Design and simulate a hierarchical Tree Topology combining a root switch with multiple child star subnetworks in Cisco Packet Tracer.

## Topology Diagram

```mermaid
flowchart TB
    ROOT["Root Switch (Switch0 - 2960-24TT)"]
    SW1["Branch Switch 1 (Switch1)"]
    SW2["Branch Switch 2 (Switch2)"]
    PC0["PC0 (192.168.10.2)"]
    PC1["PC1 (192.168.10.3)"]
    PC2["PC2 (192.168.10.4)"]
    PC3["PC3 (192.168.10.5)"]
    PC4["PC4 (192.168.10.6)"]
    PC5["PC5 (192.168.10.7)"]

    ROOT ---|Copper Cross-Over| SW1
    ROOT ---|Copper Cross-Over| SW2
    SW1 ---|Straight-Through| PC0
    SW1 ---|Straight-Through| PC1
    SW1 ---|Straight-Through| PC2
    SW2 ---|Straight-Through| PC3
    SW2 ---|Straight-Through| PC4
    SW2 ---|Straight-Through| PC5
```

## IP Addressing Table

| Device | Connected Switch | IP Address | Subnet Mask |
| :--- | :--- | :--- | :--- |
| PC0 | Switch1 (`Fa0/1`) | `192.168.10.2` | `255.255.255.0` |
| PC1 | Switch1 (`Fa0/2`) | `192.168.10.3` | `255.255.255.0` |
| PC2 | Switch1 (`Fa0/3`) | `192.168.10.4` | `255.255.255.0` |
| PC3 | Switch2 (`Fa0/1`) | `192.168.10.5` | `255.255.255.0` |
| PC4 | Switch2 (`Fa0/2`) | `192.168.10.6` | `255.255.255.0` |
| PC5 | Switch2 (`Fa0/3`) | `192.168.10.7` | `255.255.255.0` |

## Procedure (Cisco Packet Tracer)
1. Place three **2960-24TT Switches** (`Switch0` as root, `Switch1` and `Switch2` as branch switches) and six **PCs** (`PC0`–`PC5`).
2. Connect `Switch0` (`Fa0/1`) to `Switch1` (`Fa0/24`) and `Switch0` (`Fa0/2`) to `Switch2` (`Fa0/24`) using **Copper Cross-Over** cables.
3. Connect `PC0`–`PC2` to `Switch1` and `PC3`–`PC5` to `Switch2` using **Copper Straight-Through** cables.
4. Configure static IP addresses on all six PCs according to the table.
5. Verify cross-branch connectivity from `PC0` to `PC5`:
   ```bat
   ping 192.168.10.7
   ```
