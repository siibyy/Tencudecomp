// decomp/syscall_wrapper.c - DEKOMPILASI BENERAN #1
// Alamat asli: 0x0010D1E0
// Batas beneran: 0x0010D1E0 - 0x0010D1EC (16 byte, 4 instruksi)
// Bukti asm (dari asm/ps2_disasm/):
//   addiu $v1, $zero, 100
//   syscall
//   jr $ra
//   nop (delay slot)

#include <stdint.h>

// Di PS2, $v1 = nomor syscall, $v0 = return value
// Di port native, kita ganti syscall PS2 dengan fungsi native
extern int64_t tenchu_ps2_syscall(int num);

int64_t tenchu_syscall_100(void) {
    // addiu $v1, $zero, 100 -> v1 = 100
    // syscall -> panggil kernel dengan v1=100
    int64_t result = tenchu_ps2_syscall(100);
    // jr $ra -> return result
    return result;
}
