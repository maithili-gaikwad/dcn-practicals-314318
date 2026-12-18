# Practical 18: Capture TCP and UDP Packets and Measure Delay Using Wireshark

## 1. Capture Procedure
1. Open **Wireshark**, choose the active network interface, and click **Start capturing packets**.
2. Generate **TCP** traffic by opening any HTTP/HTTPS webpage or running `curl https://example.com`.
3. Generate **UDP** traffic by performing a DNS lookup (`nslookup google.com`).
4. Stop the capture.

## 2. Wireshark Display Filters

| Traffic Type | Display Filter | Observations |
| :--- | :--- | :--- |
| TCP | `tcp` | 3-way handshake (`SYN`, `SYN-ACK`, `ACK`), sequence/ack numbers, window size, `FIN-ACK` |
| TCP Handshake | `tcp.flags.syn == 1` | Connection establishment packets |
| UDP | `udp` | Connectionless 8-byte header: Source Port, Destination Port, Length, Checksum |
| DNS over UDP | `udp && dns` | Query and Response messages on Port 53 |

## 3. Measuring Network Delay in Wireshark
1. **Round-Trip Time (RTT):** Select a TCP packet, expand **Transmission Control Protocol -> SEQ/ACK analysis -> The RTT to ACK the segment was**, or use **Statistics -> TCP Stream Graphs -> Round Trip Time**.
2. **Inter-Packet Delay (Delta Time):** Go to **View -> Time Display Format -> Seconds Since Previous Displayed Packet** to inspect per-packet arrival delay.
3. **Protocol Summary:** Open **Statistics -> Conversations** and **Statistics -> I/O Graphs** to compare TCP vs UDP throughput and latency.
