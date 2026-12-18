# Practical 21: Create FTP Server and Transfer Files Between Systems

## Aim
Configure an FTP server and transfer files from one computer to another using the FTP protocol (Port 21).

## Option A: Linux FTP Server (`vsftpd`)
1. Install `vsftpd`:
   ```bash
   sudo apt update
   sudo apt install -y vsftpd
   ```
2. Configure `/etc/vsftpd.conf` to enable local users and file uploads:
   ```ini
   listen=YES
   anonymous_enable=NO
   local_enable=YES
   write_enable=YES
   chroot_local_user=YES
   allow_writeable_chroot=YES
   ```
3. Restart and enable the service:
   ```bash
   sudo systemctl restart vsftpd
   sudo systemctl enable vsftpd
   sudo ufw allow 20/tcp
   sudo ufw allow 21/tcp
   ```

## Option B: Windows FTP Server (IIS)
1. Open **Turn Windows features on or off** -> enable **Internet Information Services -> FTP Server (FTP Service + FTP Extensibility)** and **IIS Management Console**.
2. Open **IIS Manager**, right-click **Sites -> Add FTP Site**.
3. Set Site Name (`LabFTP`) and Physical Path (`C:\FTPShare`).
4. Bind to the server's IP on Port `21`, select **No SSL** (for lab demo), enable **Basic Authentication**, and grant **Read / Write** permissions to the lab user.

## Client File Transfer Commands
From a second computer on the same network:
```bat
ftp 192.168.10.10
```
Enter username and password, then run:
```text
dir
put sample_upload.txt
get sample_download.txt
bye
```
Verify the uploaded and downloaded files exist on both systems.
