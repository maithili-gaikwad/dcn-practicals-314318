# Practical 23: Create HTTP Server

## Aim
Configure and run an HTTP web server and verify access from a web browser.

## Option A: Run Included Python HTTP Server
Run [practical_23.py](practical_23.py) from this folder to serve [index.html](index.html) on port `8080`:
```bash
python practical_23.py
```
Then open `http://localhost:8080` in a browser.

## Option B: Configure Apache HTTP Server (Linux)
```bash
sudo apt update
sudo apt install -y apache2
sudo systemctl enable --now apache2
sudo cp index.html /var/www/html/index.html
sudo ufw allow 80/tcp
```
Open `http://<server-ip>` in a browser to verify.

## Option C: Configure IIS HTTP Server (Windows)
1. Enable **Internet Information Services -> World Wide Web Services** in **Turn Windows features on or off**.
2. Copy [index.html](index.html) to `C:\inetpub\wwwroot\index.html`.
3. Open `http://localhost` in a browser.
