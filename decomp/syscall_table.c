// decomp/syscall_table.c - TABEL SYSCALL PS2 (BUKAN dekompilasi, ini runtime)
// Sumber: tabel syscall PS2 (cek ulang sebelum percaya)
// 100 (0x64) = FlushCache(mode) - mode di a0
// Di Android: no-op, karena cache PS2 tidak ada
#include <stdint.h>
#include <stdio.h>

int64_t ps2_FlushCache(int64_t mode) {
    // mode: 0 = Flush I-cache, 1 = Flush D-cache, dll (PS2)
    // Android: tidak ada cache PS2, jadi no-op
    (void)mode;
    return 0;
}

int64_t tenchu_ps2_syscall(int num, int64_t a0) {
    switch (num) {
        case 100: return ps2_FlushCache(a0);
        default:
            printf("[SYSCALL] belum implement: num=%d a0=%lld\n", num, (long long)a0);
            return 0;
    }
}
