# Practical 16: Execute TCP/IP Network Commands (`netstat`, `pathping`, `route`)

## Commands and Usage

### 1. `netstat`
Displays active TCP/UDP connections, listening ports, Ethernet statistics, and protocol statistics.
```bat
netstat -a
netstat -n
netstat -s
netstat -e
```

### 2. `pathping`
Combines `ping` and `tracert` by tracing the route and measuring packet loss and latency at each intermediate hop.
```bat
pathping -n -q 5 8.8.8.8
```

### 3. `route`
Displays and modifies the local IP routing table.
```bat
route print
```

Run [practical_16.bat](practical_16.bat) on Windows to execute these commands sequentially.
