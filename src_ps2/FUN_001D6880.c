// Tenchu Wrath of Heaven PS2 - FUN_001D6880 size 64
int FUN_001D6880(){
  // 0x001d6880: addiu $sp, $sp, -32
  // 0x001d6884: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d6888: swc1 $f20, 0($sp) // FPU float
  // 0x001d688c: lui $v0, 0x42b4
  // 0x001d6890: COP1 FPU 0x4482a000 // hitung 3D
  // 0x001d6894: lui $a0, 0x001d
  // 0x001d6898: addiu $a0, $a0, 27184
  // 0x001d689c: addiu $a1, $zero, 20000
  // 0x001d68a0: addiu $a2, $zero, 672
  // 0x001d68a4: lui $a3, 0x0047
  // 0x001d68a8: addiu $a3, $a3, -1936
  // 0x001d68ac: jal 0x002e37c0
  // 0x001d68b0: nop
  // 0x001d68b4: beq $v0, $zero, -> 0x001d6a0c
  // 0x001d68b8: nop
  // 0x001d68bc: lui $v1, 0x001d
}
