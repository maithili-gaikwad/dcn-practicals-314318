# Practical 24: Create Computers Using Star Topology with Wired Media

## Aim
Design and implement a Star Topology connecting multiple computers to a central Ethernet Switch using straight-through UTP cables and verify connectivity.

## Topology Diagram

```mermaid
flowchart TB
    SW["Central Ethernet Switch (2960-24TT)"]
    PC0["PC0 (192.168.1.2/24)"]
    PC1["PC1 (192.168.1.3/24)"]
    PC2["PC2 (192.168.1.4/24)"]
    PC3["PC3 (192.168.1.5/24)"]
    PC4["PC4 (192.168.1.6/24)"]

    SW ---|Copper Straight-Through| PC0
    SW ---|Copper Straight-Through| PC1
    SW ---|Copper Straight-Through| PC2
    SW ---|Copper Straight-Through| PC3
    SW ---|Copper Straight-Through| PC4
```

## IP Addressing Table

| Device | Interface | IP Address | Subnet Mask |
| :--- | :--- | :--- | :--- |
| PC0 | FastEthernet0 | `192.168.1.2` | `255.255.255.0` |
| PC1 | FastEthernet0 | `192.168.1.3` | `255.255.255.0` |
| PC2 | FastEthernet0 | `192.168.1.4` | `255.255.255.0` |
| PC3 | FastEthernet0 | `192.168.1.5` | `255.255.255.0` |
| PC4 | FastEthernet0 | `192.168.1.6` | `255.255.255.0` |

## Procedure (Cisco Packet Tracer / Physical Lab)
1. Place one **2960-24TT Switch** and five **End Devices (PC0–PC4)**.
2. Connect each PC's `FastEthernet0` port to ports `Fa0/1` through `Fa0/5` on the Switch using **Copper Straight-Through** cables.
3. Assign static IPv4 addresses and subnet mask `255.255.255.0` to each PC as shown in the table above.
4. Wait until all switch link indicators turn green.
5. Open Command Prompt on `PC0` and test connectivity:
   ```bat
   ping 192.168.1.3
   ping 192.168.1.6
   ```
6. Observe that disconnecting one PC does not interrupt communication between the remaining PCs (key advantage of Star Topology).
