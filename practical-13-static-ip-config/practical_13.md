# Practical 13: Configure Static IP Address and Subnet Mask

## Aim
Configure a static IPv4 address, subnet mask, default gateway, and DNS server on Windows and Linux systems and verify connectivity.

## Problem Statement Example
Assign static IP configuration to a lab workstation on subnet `192.168.10.0/24`:
- **IP Address:** `192.168.10.25`
- **Subnet Mask:** `255.255.255.0`
- **Default Gateway:** `192.168.10.1`
- **Preferred DNS:** `8.8.8.8`

## Method 1: Windows GUI
1. Press `Win + R`, type `ncpa.cpl`, and press **Enter**.
2. Right-click the active **Ethernet** or **Wi-Fi** adapter and select **Properties**.
3. Select **Internet Protocol Version 4 (TCP/IPv4)** and click **Properties**.
4. Choose **Use the following IP address** and enter:
   - IP address: `192.168.10.25`
   - Subnet mask: `255.255.255.0`
   - Default gateway: `192.168.10.1`
5. Choose **Use the following DNS server addresses** and enter `8.8.8.8`.
6. Click **OK** and verify with `ipconfig`.

## Method 2: Windows Command Prompt (Administrator)
```bat
netsh interface ip set address name="Ethernet" static 192.168.10.25 255.255.255.0 192.168.10.1
netsh interface ip set dns name="Ethernet" static 8.8.8.8
ipconfig /all
```

## Method 3: Linux (`nmcli`)
```bash
sudo nmcli con mod "Wired connection 1" ipv4.addresses 192.168.10.25/24
sudo nmcli con mod "Wired connection 1" ipv4.gateway 192.168.10.1
sudo nmcli con mod "Wired connection 1" ipv4.dns "8.8.8.8"
sudo nmcli con mod "Wired connection 1" ipv4.method manual
sudo nmcli con up "Wired connection 1"
ip addr show
```
