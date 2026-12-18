# Practical 17: Install Wireshark and Capture IP, TELNET, and FTP Packets

## 1. Installation Steps
1. Download the official installer from https://www.wireshark.org/download.html.
2. Run the installer as Administrator.
3. Keep **Npcap** selected during installation so Wireshark can capture live network packets.
4. Complete the wizard and launch **Wireshark**.

## 2. Capturing Traffic
1. Select the active network interface (Ethernet or Wi-Fi) from the welcome screen.
2. Click the blue shark-fin **Start capturing packets** button.
3. Generate sample traffic:
   - **IP traffic:** Run `ping 8.8.8.8` or browse a webpage.
   - **TELNET traffic:** Connect to a local Telnet server (`telnet <server-ip> 23`).
   - **FTP traffic:** Connect to an FTP server (`ftp <server-ip>`) and run `ls` / `get`.
4. Click the red **Stop** button after capturing packets.

## 3. Useful Wireshark Display Filters

| Protocol | Display Filter | Key Fields to Inspect |
| :--- | :--- | :--- |
| IPv4 | `ip` | Version, Header Length, TTL, Protocol, Source IP, Destination IP, Checksum |
| TELNET | `telnet` | TCP Port 23, cleartext commands/characters, Follow TCP Stream |
| FTP Control | `ftp` | TCP Port 21, `USER`, `PASS`, `PORT`/`PASV`, `RETR`, `STOR`, Response codes |
| FTP Data | `ftp-data` | TCP Port 20 / dynamic passive port, transferred file payload |
| Combined | `ip || telnet || ftp` | All three protocols together |
