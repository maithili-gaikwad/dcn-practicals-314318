# Practical 26: Configure TELNET for Remote Login

## Aim
Configure TELNET remote login on a Cisco Router / Switch (in Packet Tracer) and connect remotely from a client PC.

## Topology
- `PC0` (`192.168.1.10 / 255.255.255.0`, Gateway `192.168.1.1`) connected via Switch to `Router0` (`G0/0: 192.168.1.1 / 255.255.255.0`).

## Router0 CLI Configuration
```text
enable
configure terminal
hostname LabRouter

interface GigabitEthernet0/0
 ip address 192.168.1.1 255.255.255.0
 no shutdown
exit

enable secret admin123

line vty 0 4
 password telnetpass
 login
 transport input telnet
exit

end
write memory
```

## Enabling Telnet Client on Windows
```bat
dism /online /Enable-Feature /FeatureName:TelnetClient
```

## Remote Login Verification (from PC0 Command Prompt)
```bat
telnet 192.168.1.1
```
1. Enter VTY password `telnetpass` to access user EXEC mode (`LabRouter>`).
2. Type `enable` and enter `admin123` to access privileged EXEC mode (`LabRouter#`).
3. Run `show running-config` or `show ip interface brief` to verify remote management access.
