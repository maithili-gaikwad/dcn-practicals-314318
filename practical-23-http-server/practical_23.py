from http.server import SimpleHTTPRequestHandler, HTTPServer

HOST = "0.0.0.0"
PORT = 8080

server = HTTPServer((HOST, PORT), SimpleHTTPRequestHandler)
print(f"HTTP Server running at http://localhost:{PORT}")
try:
    server.serve_forever()
except KeyboardInterrupt:
    pass
finally:
    server.server_close()
