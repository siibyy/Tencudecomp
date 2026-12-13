// Tenchu Wrath of Heaven PS2 - FUN_00302C2C size 64
int FUN_00302C2C(){
  // 0x00302c2c: COP1 FPU 0x44826000 // hitung 3D
  // 0x00302c30: jal 0x00151c50
  // 0x00302c34: nop
  // 0x00302c38: swc1 $f0, 180($s0) // FPU float
  // 0x00302c3c: addiu $a0, $s0, 48
  // 0x00302c40: addiu $a1, $zero, 66
  // 0x00302c44: addiu $a2, $zero, 2
  // 0x00302c48: jal 0x002679a0
  // 0x00302c4c: nop
  // 0x00302c50: lui $v0, 0x0030
  // 0x00302c54: addiu $v0, $v0, 10352
  // 0x00302c58: sw $v0, 4($s0)
  // 0x00302c5c: addiu $v0, $zero, 17
  // 0x00302c60: sb $v0, 26($s0)
  // 0x00302c64: lui $a0, 0x0030
  // 0x00302c68: addiu $a0, $a0, 10688
}
