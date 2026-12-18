# Practical 9: Implement Wireless Network (Wi-Fi)

## Aim
Configure a Wireless LAN (IEEE 802.11) using a Wireless Router / Access Point in Cisco Packet Tracer or physical hardware and verify wireless connectivity between clients.

## Topology Diagram

```mermaid
flowchart TB
    WR["Wireless Router (SSID: LabWiFi, WPA2-PSK, 192.168.1.1/24)"]
    L1["Laptop 1 (192.168.1.101)"]
    L2["Laptop 2 (192.168.1.102)"]
    SP["Smartphone (192.168.1.103)"]
    SRV["Local Server (Wired LAN - 192.168.1.10)"]

    WR -.->|IEEE 802.11n Wi-Fi| L1
    WR -.->|IEEE 802.11n Wi-Fi| L2
    WR -.->|IEEE 802.11n Wi-Fi| SP
    WR ---|Ethernet| SRV
```

## Procedure (Cisco Packet Tracer / Physical Router)
1. Place a **Wireless Router** (`WRT300N`), two **Laptops** (with `WPC300N` wireless NIC modules), one **Smartphone**, and one wired **Server** on the workspace.
2. Open the Wireless Router configuration:
   - Set **LAN IP Address**: `192.168.1.1`, **Subnet Mask**: `255.255.255.0`.
   - Enable **DHCP Server** with start IP `192.168.1.100` and maximum users `50`.
   - Under **Wireless -> Basic Wireless Settings**, set Network Name (**SSID**) to `LabWiFi` and enable SSID Broadcast.
   - Under **Wireless -> Wireless Security**, set Security Mode to **WPA2 Personal**, Encryption to **AES**, and Passphrase to `LabPass@123`.
   - Save settings.
3. On each wireless client (Laptops & Smartphone):
   - Open **Desktop -> PC Wireless -> Connect**, refresh available networks, select `LabWiFi`, enter passphrase `LabPass@123`, and click **Connect**.
   - Verify DHCP IP assignment via `ipconfig`.
4. Connect the Server to a LAN port of the Wireless Router using a straight-through cable and assign static IP `192.168.1.10 / 255.255.255.0`, Gateway `192.168.1.1`.
5. Verify connectivity from Laptop 1:
   ```bat
   ping 192.168.1.1
   ping 192.168.1.102
   ping 192.168.1.10
   ```
