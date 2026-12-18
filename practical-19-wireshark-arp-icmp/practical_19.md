# Practical 19: Capture ARP and ICMP Packet Traffic Using Wireshark

## 1. Capture Procedure
1. Launch **Wireshark** and start capturing on the active network adapter.
2. Clear the local ARP cache (Command Prompt as Administrator) and ping the default gateway or a LAN host to trigger both ARP and ICMP packets:
   ```bat
   arp -d *
   ping -n 4 192.168.1.1
   ```
3. Stop the Wireshark capture.

## 2. Wireshark Display Filters

| Protocol | Display Filter | Key Fields to Inspect |
| :--- | :--- | :--- |
| ARP | `arp` | Hardware Type (Ethernet = 1), Protocol Type (IPv4 = `0x0800`), Opcode (`1` = Request, `2` = Reply), Sender MAC/IP, Target MAC/IP |
| ICMP | `icmp` | Type (`8` = Echo Request, `0` = Echo Reply), Code (`0`), Checksum, Identifier, Sequence Number, Payload |
| Combined | `arp || icmp` | Observe ARP resolution completing immediately before the first ICMP Echo Request |

## 3. Verification via CLI
```bat
arp -a
```
Confirm the resolved IP-to-MAC mapping matches the captured ARP Reply frame.
