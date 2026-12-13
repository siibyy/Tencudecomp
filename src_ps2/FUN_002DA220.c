// Tenchu Wrath of Heaven PS2 - FUN_002DA220 size 64
int FUN_002DA220(){
  // 0x002da220: addiu $sp, $sp, -32
  // 0x002da224: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002da228: VU/COP2 0x7fb00000
  // 0x002da22c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002da230: lui $a0, 0x002e
  // 0x002da234: addiu $a0, $a0, -23952
  // 0x002da238: addiu $a1, $zero, 16
  // 0x002da23c: lui $v0, 0x0003
  // 0x002da240: ori $a2, $v0, 0x7bf0
  // 0x002da244: lui $a3, 0x0047
  // 0x002da248: addiu $a3, $a3, 25192
  // 0x002da24c: jal 0x002e37c0
  // 0x002da250: nop
  // 0x002da254: sw $zero, 76($v0)
  // 0x002da258: sw $s0, 52($v0)
  // 0x002da25c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
