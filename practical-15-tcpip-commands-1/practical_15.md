# Practical 15: Execute TCP/IP Network Commands (`ipconfig`, `ping`, `tracert`)

## Commands and Usage

### 1. `ipconfig`
Displays IPv4/IPv6 addresses, subnet masks, default gateways, MAC addresses, and DNS configuration.
```bat
ipconfig
ipconfig /all
ipconfig /displaydns
```

### 2. `ping`
Tests end-to-end reachability and measures round-trip time (RTT) using ICMP Echo Request/Reply packets.
```bat
ping 127.0.0.1
ping -n 4 8.8.8.8
ping -n 4 google.com
```

### 3. `tracert`
Traces the hop-by-hop route taken by packets from source to destination by incrementally increasing the IP TTL value.
```bat
tracert -d -h 15 8.8.8.8
```

Run [practical_15.bat](practical_15.bat) on Windows to execute these commands sequentially.
