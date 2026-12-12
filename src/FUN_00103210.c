// FUN_00103210 - size 28 - OFFLINE GEN
// Decompiled from MIPS - Tenchu 3 - addr 0x00103210
#include "common.h"

void FUN_00103210(void) {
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
