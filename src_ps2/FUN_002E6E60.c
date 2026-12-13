// Tenchu Wrath of Heaven PS2 - FUN_002E6E60 size 64
int FUN_002E6E60(){
  // 0x002e6e60: addiu $sp, $sp, -32
  // 0x002e6e64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e6e68: VU/COP2 0x7fb00000
  // 0x002e6e6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e6e70: sh $zero, 4($a0)
  // 0x002e6e74: jal 0x001515a0
  // 0x002e6e78: nop
  // 0x002e6e7c: lui $v0, 0x4000
  // 0x002e6e80: COP1 FPU 0x44820800 // hitung 3D
  // 0x002e6e84: nop
  // 0x002e6e88: COP1 FPU 0x46000800 // hitung 3D
  // 0x002e6e8c: swc1 $f0, 32($s0) // FPU float
  // 0x002e6e90: sw $zero, 0($s0)
  // 0x002e6e94: sw $zero, 8($s0)
  // 0x002e6e98: addiu $a0, $zero, 64
  // 0x002e6e9c: jal 0x00151650
}
