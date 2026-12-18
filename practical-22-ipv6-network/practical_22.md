# Practical 22: Create IPv6 Environment in a Small Network Using Simulator

## Topology Diagram (Cisco Packet Tracer)

```mermaid
flowchart LR
    PC0["PC0 (2001:DB8:1::10/64)"] --- SW0["Switch0"]
    PC1["PC1 (2001:DB8:1::11/64)"] --- SW0
    SW0 ---|G0/0: 2001:DB8:1::1/64| R0["Router0 (2911)"]
    R0 ---|G0/1: 2001:DB8:2::1/64| SW1["Switch1"]
    SW1 --- PC2["PC2 (2001:DB8:2::10/64)"]
    SW1 --- PC3["PC3 (2001:DB8:2::11/64)"]
```

## Router0 CLI Configuration
```text
enable
configure terminal
ipv6 unicast-routing

interface GigabitEthernet0/0
 ipv6 address 2001:DB8:1::1/64
 ipv6 address FE80::1 link-local
 no shutdown
exit

interface GigabitEthernet0/1
 ipv6 address 2001:DB8:2::1/64
 ipv6 address FE80::1 link-local
 no shutdown
exit

end
write memory
```

## PC IPv6 Configuration Table

| Device | IPv6 Address | Prefix Length | Default Gateway |
| :--- | :--- | :---: | :--- |
| PC0 | `2001:DB8:1::10` | `64` | `2001:DB8:1::1` |
| PC1 | `2001:DB8:1::11` | `64` | `2001:DB8:1::1` |
| PC2 | `2001:DB8:2::10` | `64` | `2001:DB8:2::1` |
| PC3 | `2001:DB8:2::11` | `64` | `2001:DB8:2::1` |

## Verification (from PC0 Command Prompt)
```text
ipv6config
ping 2001:DB8:1::1
ping 2001:DB8:2::10
```
