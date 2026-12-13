// Tenchu Wrath of Heaven PS2 - FUN_00347D30 size 64
int FUN_00347D30(){
  // 0x00347d30: addiu $sp, $sp, -80
  // 0x00347d34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00347d38: VU/COP2 0x7fb20030
  // 0x00347d3c: VU/COP2 0x7fb10020
  // 0x00347d40: VU/COP2 0x7fb00010
  // 0x00347d44: swc1 $f20, 0($sp) // FPU float
  // 0x00347d48: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00347d4c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00347d50: COP1 FPU 0x46006506 // hitung 3D
  // 0x00347d54: lui $a0, 0x0034
  // 0x00347d58: addiu $a0, $a0, 32400
  // 0x00347d5c: addiu $a1, $zero, 23000
  // 0x00347d60: addiu $a2, $zero, 256
  // 0x00347d64: lui $a3, 0x0047
  // 0x00347d68: addiu $a3, $a3, 28744
  // 0x00347d6c: jal 0x002e37c0
}
