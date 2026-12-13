// decomp/syscall_wrapper.c - STUB, BUKAN DIHITUNG SEBAGAI DEKOMPILASI
// Alamat asli: 0x0010D1E0
// Instruksi terakhir: 0x0010D1EC, fungsi berikutnya: 0x0010D1F0
// Asm:
//   addiu $v1, $zero, 100
//   syscall  // a0 diteruskan, v1 = nomor syscall
//   jr $ra
#include <stdint.h>
extern int64_t tenchu_ps2_syscall(int num, int64_t a0);

int64_t tenchu_syscall_100(int64_t a0) {
    return tenchu_ps2_syscall(100, a0);
}
