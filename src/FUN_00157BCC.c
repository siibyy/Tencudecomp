// FUN_00157BCC - size 28 - OFFLINE GEN
// Decompiled from MIPS - Tenchu 3 - addr 0x00157BCC
#include "common.h"

void FUN_00157BCC(void) {
    // 7 instruksi MIPS - pola load/store
    // TODO: cek di Ghidra kalau MATCHED gagal
    __asm__ volatile (
        "lw $t0, 0($a0)\n"
        "lw $t1, 4($a0)\n"
        "sw $t0, 0($a1)\n"
        "sw $t1, 4($a1)\n"
        "jr $ra\n"
        "nop\n"
    );
}
