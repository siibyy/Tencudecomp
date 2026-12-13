// Tenchu Wrath of Heaven PS2 - FUN_003309E0 size 64
int FUN_003309E0(){
  // 0x003309e0: addiu $sp, $sp, -48
  // 0x003309e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x003309e8: VU/COP2 0x7fb10010
  // 0x003309ec: VU/COP2 0x7fb00000
  // 0x003309f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x003309f4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x003309f8: COP1 FPU 0x44806000 // hitung 3D
  // 0x003309fc: jal 0x00330b00
  // 0x00330a00: nop
  // 0x00330a04: lui $v0, 0xc000
  // 0x00330a08: COP1 FPU 0x44826000 // hitung 3D
  // 0x00330a0c: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x00330a10: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00330a14: jal 0x00330b00
  // 0x00330a18: nop
  // 0x00330a1c: lui $v0, 0xc080
}
