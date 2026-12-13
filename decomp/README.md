# decomp/ - DEKOMPILASI BENERAN
Aturan keras:
- Yang masuk sini HARUS C yang bisa di-compile + logika bener
- STUB syscall TIDAK dihitung sebagai kemajuan
- MATCH hanya kalau sudah dibandingkan ke emulator referensi

Status jujur:
- decomp terverifikasi MATCH: 0 / 4174
- stub syscall: 1 (FlushCache, no-op di Android) - BUKAN kemajuan

Fungsi kode game pertama yang akan di-MATCH: 0x1001E0 (ada logika, bukan stub)
