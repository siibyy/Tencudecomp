// Tenchu Wrath of Heaven PS2 - FUN_00353B70 size 64
int FUN_00353B70(){
  // 0x00353b70: addiu $sp, $sp, -32
  // 0x00353b74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00353b78: VU/COP2 0x7fb00000
  // 0x00353b7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00353b80: lui $a0, 0x0035
  // 0x00353b84: addiu $a0, $a0, 15296
  // 0x00353b88: addiu $a1, $zero, 16
  // 0x00353b8c: lui $v0, 0x0003
  // 0x00353b90: ori $a2, $v0, 0x4ba0
  // 0x00353b94: lui $a3, 0x0047
  // 0x00353b98: addiu $a3, $a3, 29192
  // 0x00353b9c: jal 0x002e37c0
  // 0x00353ba0: nop
  // 0x00353ba4: sw $zero, 68($v0)
  // 0x00353ba8: sw $s0, 52($v0)
  // 0x00353bac: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
