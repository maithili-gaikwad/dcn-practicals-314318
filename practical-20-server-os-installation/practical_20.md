# Practical 20: Install Server Operating System (Ubuntu Server / Windows Server)

## Aim
Install and verify a Server Operating System (Ubuntu Server 24.04 LTS or Windows Server) on a physical machine or virtual machine (VirtualBox / VMware).

## Prerequisites
- VirtualBox / VMware Workstation or bare-metal server
- Minimum 2 CPU cores, 2 GB RAM (4 GB for Windows Server), 25 GB disk space
- Server ISO image (`ubuntu-24.04-live-server-amd64.iso` or Windows Server Evaluation ISO)

## Installation Steps (Ubuntu Server LTS)
1. Create a new VM (`Linux -> Ubuntu 64-bit`), allocate 2 GB RAM and 25 GB virtual disk, and attach the Ubuntu Server ISO.
2. Power on the VM and select **Try or Install Ubuntu Server**.
3. Choose language (**English**) and keyboard layout.
4. Select **Ubuntu Server** (default installation).
5. Configure network interface (DHCP or Static IPv4 such as `192.168.10.10/24`).
6. Skip proxy unless required and accept the default archive mirror.
7. Under **Guided Storage Configuration**, select **Use an entire disk** and confirm disk partitioning.
8. Create the server profile:
   - Your name, server hostname (e.g., `lab-server`), username, and password.
9. Check **Install OpenSSH server** for remote administration.
10. Wait for installation to finish, unmount the ISO, and select **Reboot Now**.

## Post-Installation Verification
```bash
uname -a
hostnamectl
ip addr show
systemctl status ssh
```
