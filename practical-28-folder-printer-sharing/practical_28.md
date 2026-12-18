# Practical 28: Share Folder and Printer in a Network

## Aim
Configure a shared folder and a shared network printer on a host computer, transfer files over the LAN, and print a test document from a remote computer.

## Part A: Share a Folder on Windows (SMB)
1. Enable Network Discovery and File/Printer Sharing:
   - Open **Control Panel -> Network and Sharing Center -> Change advanced sharing settings**.
   - Turn ON **Network discovery** and **File and printer sharing** for the **Private** profile.
2. Create a folder `C:\LabShare` and place a sample file `test.txt` inside it.
3. Right-click `C:\LabShare` -> **Properties -> Sharing -> Advanced Sharing**.
4. Check **Share this folder**, click **Permissions**, grant **Read/Change** permissions to the desired users, and click **OK**.
5. Note the host IP address using `ipconfig` (e.g., `192.168.10.20`).
6. On the **remote computer**, press `Win + R`, enter `\\192.168.10.20\LabShare`, authenticate if prompted, and copy/transfer `test.txt`.

## Part B: Share a Printer on Windows
1. On the host PC connected to the printer, open **Control Panel -> Devices and Printers**.
2. Right-click the installed printer -> **Printer properties -> Sharing** tab.
3. Check **Share this printer**, enter a share name (e.g., `LabPrinter`), and click **OK**.
4. On the **remote computer**:
   - Open **Settings -> Bluetooth & devices -> Printers & scanners -> Add device** (or press `Win + R` and open `\\192.168.10.20`).
   - Right-click `LabPrinter` and select **Connect**.
5. Open a document on the remote computer, select `LabPrinter`, and print a **Test Page** to verify remote printing.
