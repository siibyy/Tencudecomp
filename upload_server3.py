import os, re, struct, subprocess, html
from http.server import BaseHTTPRequestHandler, HTTPServer
from urllib.parse import urlparse, parse_qs
os.makedirs("uploads", exist_ok=True)
LAST = {"path": "uploads/SLUS_203.97"}

HTML = b"""<!DOCTYPE html><html><head><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1"><title>PSDecompDroid</title><style>body{background:#0f1115;color:#fff;font-family:monospace;padding:16px}button{padding:12px;border:0;border-radius:8px;background:#7c5cff;color:#fff;font-weight:700}input{padding:10px;width:100%;border-radius:8px;background:#111;color:#fff}.card{background:#1a1e27;padding:14px;border-radius:12px;margin:10px 0}pre{background:#000;padding:12px;white-space:pre-wrap;color:#0f0}</style></head><body><h1>PSDecompDroid - Upload + Decompile</h1><div class="card"><h3>1. Upload SLUS</h3><form method="POST" enctype="multipart/form-data"><input type="file" name="game" required><br><br><button>UPLOAD</button></form></div><div class="card"><h3>2. Decompile</h3><form method="GET" action="/decomp"><input name="addr" placeholder="0x00115e28" required><br><br><button>DECOMPILE DI CHROME</button></form></div></body></html>"""

class H(BaseHTTPRequestHandler):
    def do_GET(self):
        if self.path.startswith("/decomp"):
            addr = parse_qs(urlparse(self.path).query).get("addr",["0x00115e28"])[0]
            # LANGSUNG jalanin ps2_func.py tapi PATH dipaksa ke uploads lewat env / arg? Kita cek isi ps2_func.py dulu
            # Cara aman: copy ps2_func.py, ganti SEMUA baris yang ada SLUS / sdcard jadi uploads
            code = open("ps2_func.py").read()
            # ganti apapun yang mirip path lama
            import re as _re
            code = _re.sub(r'["\'][^"\']*SLUS[^"\']*["\']', '"uploads/SLUS_203.97"', code)
            code = _re.sub(r'["\'][^"\']*/sdcard/[^"\']*["\']', '"uploads/SLUS_203.97"', code)
            # kalau masih ada uploads lama, pakai file terakhir yang diupload
            if os.path.exists(LAST["path"]):
                code = code.replace("uploads/SLUS_203.97", LAST["path"])
            open("ps2_func_upload.py","w").write(code)
            r = subprocess.run(["python3","ps2_func_upload.py",addr,"64"],capture_output=True,text=True)
            out = r.stdout + "\n[STDERR]\n" + r.stderr
            if not out.strip() or out.strip()=="[STDERR]":
                out = f"GAGAL! ps2_func.py gak ngeluarin output.\nCek di Termux: python3 ps2_func_upload.py {addr} 64\nFile: {LAST['path']} ada? {os.path.exists(LAST['path'])}"
            page = f"<h2>Decompile {html.escape(addr)}</h2><pre>{html.escape(out)}</pre><a href='/'>Balik</a>"
            self.send_response(200); self.send_header("Content-Type","text/html"); self.end_headers(); self.wfile.write(page.encode()); return
        self.send_response(200); self.send_header("Content-Type","text/html"); self.end_headers(); self.wfile.write(HTML)
    def do_POST(self):
        length=int(self.headers.get('Content-Length',0)); body=self.rfile.read(length)
        ctype=self.headers.get('Content-Type',''); m=re.search(r'boundary=(.+)',ctype); boundary=m.group(1).encode() if m else b'----'
        fm=re.search(rb'filename="([^"]+)"',body); name=os.path.basename(fm.group(1).decode()) if fm else "SLUS_203.97"
        parts=body.split(b'\r\n\r\n',1); content=parts[1].rsplit(b'\r\n--'+boundary,1)[0]
        path=f"uploads/{name}"; open(path,"wb").write(content); LAST["path"]=path
        data=open(path,"rb").read(); funcs=set()
        for i in range(0,200000):
            off=0x80+i*4
            if off+4>len(data): break
            w=struct.unpack("<I",data[off:off+4])[0]
            if (w>>26)==0x03:
                t=(w&0x3ffffff)*4
                if 0x00100000<=t<0x00500000: funcs.add(t)
        out=f"<h2>BERHASIL! {name} ({len(data)} byte)</h2><p>Total fungsi jal: {len(funcs)}</p><p><a href='/'>Lanjut ke Decompile</a></p>"
        self.send_response(200); self.send_header("Content-Type","text/html"); self.end_headers(); self.wfile.write(out.encode())
    def log_message(self,*a): print(a)

print("Buka Chrome: http://localhost:8000")
HTTPServer(("0.0.0.0",8000),H).serve_forever()
