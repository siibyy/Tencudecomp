// Tenchu Wrath of Heaven PS2 - FUN_001491E0 size 64
int FUN_001491E0(){
  // 0x001491e0: addiu $sp, $sp, -112
  // 0x001491e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001491e8: VU/COP2 0x7fb10020
  // 0x001491ec: VU/COP2 0x7fb00010
  // 0x001491f0: swc1 $f20, 0($sp) // FPU float
  // 0x001491f4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001491f8: COP1 FPU 0x46006506 // hitung 3D
  // 0x001491fc: addiu $a0, $sp, 80
  // 0x00149200: addiu $a1, $s0, 160
  // 0x00149204: addiu $a2, $zero, 12
  // 0x00149208: jal 0x00269820
  // 0x0014920c: nop
  // 0x00149210: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00149214: jal 0x0023bf10
  // 0x00149218: nop
  // 0x0014921c: bne $v0, $zero, -> 0x0014927c
}
