@echo off
echo === IPCONFIG ===
ipconfig /all
echo.
echo === PING LOOPBACK ===
ping -n 4 127.0.0.1
echo.
echo === PING GOOGLE DNS ===
ping -n 4 8.8.8.8
echo.
echo === TRACERT ===
tracert -d -h 10 8.8.8.8
pause
