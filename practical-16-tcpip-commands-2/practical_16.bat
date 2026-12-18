@echo off
echo === NETSTAT ACTIVE CONNECTIONS ===
netstat -an
echo.
echo === NETSTAT INTERFACE STATISTICS ===
netstat -e
echo.
echo === ROUTE PRINT ===
route print
echo.
echo === PATHPING ===
pathping -n -h 10 -q 3 8.8.8.8
pause
