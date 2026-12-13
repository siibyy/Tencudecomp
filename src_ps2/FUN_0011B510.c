// Tenchu Wrath of Heaven PS2 - FUN_0011B510 size 64
int FUN_0011B510(){
  // 0x0011b510: addiu $sp, $sp, -32
  // 0x0011b514: COP1 FPU 0x44086800 // hitung 3D
  // 0x0011b518: COP1 FPU 0x46006006 // hitung 3D
  // 0x0011b51c: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011b520: daddu $a3, $t0, $zero // 64-bit PS2
  // 0x0011b524: lui $v0, 0x7fff
  // 0x0011b528: ori $v0, $v0, 0xffff
  // 0x0011b52c: and $a1, $a3, $v0
  // 0x0011b530: COP1 FPU 0x44030000 // hitung 3D
  // 0x0011b534: daddu $a2, $v1, $zero // 64-bit PS2
  // 0x0011b538: and $a0, $a2, $v0
  // 0x0011b53c: lui $v1, 0x7f80
  // 0x0011b540: slt $v0, $v1, $a1 // 1 kalau rs < rt
  // 0x0011b544: bne $v0, $zero, -> 0x0011b558
  // 0x0011b548: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011b54c: slt $v0, $v1, $a0 // 1 kalau rs < rt
}
