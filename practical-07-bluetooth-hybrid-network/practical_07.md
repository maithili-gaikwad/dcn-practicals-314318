# Practical 7: Create a Hybrid Network Using Bluetooth

## Aim
Create a Bluetooth-based Personal Area Network (PAN) / Scatternet hybrid network combining a Bluetooth Piconet with a Wi-Fi / wired LAN gateway and verify file transfer.

## Architecture Diagram

```mermaid
flowchart LR
    M["Master Device (Laptop / PC - Bluetooth + Wi-Fi)"]
    S1["Slave 1 (Smartphone)"]
    S2["Slave 2 (Tablet / Laptop)"]
    S3["Slave 3 (Bluetooth Peripheral)"]
    AP["Wi-Fi Router / LAN Switch"]

    M <-->|Bluetooth PAN| S1
    M <-->|Bluetooth PAN| S2
    M <-->|Bluetooth PAN| S3
    M <-->|Wi-Fi / Ethernet| AP
```

## Procedure (Windows / Android / Linux)
1. Enable Bluetooth on the Master PC and all participating Slave devices.
2. Make the Slave devices discoverable in Bluetooth settings.
3. On the Master PC, open **Settings -> Bluetooth & devices -> Add device -> Bluetooth**, select each Slave device, verify the 6-digit pairing PIN, and complete pairing.
4. Enable Bluetooth PAN / Internet Connection Sharing (ICS) on the Master PC:
   - Open **Control Panel -> Network and Sharing Center -> Change adapter settings**.
   - Right-click the active Wi-Fi/Ethernet adapter -> **Properties -> Sharing**.
   - Check **Allow other network users to connect** and select **Bluetooth Network Connection**.
5. On a Slave device, connect to the Master's Bluetooth Personal Area Network (PAN) to form the hybrid network.
6. Test data transfer:
   - Right-click the Bluetooth icon in the system tray -> **Send a File** (or **Receive a File**).
   - Select the paired target device, browse for a test file, and send.
7. Verify the file arrives intact on the receiving device and confirm network connectivity across the Bluetooth-to-LAN bridge.
