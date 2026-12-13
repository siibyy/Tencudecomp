// Tenchu Wrath of Heaven PS2 - FUN_002F4BC0 size 64
int FUN_002F4BC0(){
  // 0x002f4bc0: addiu $sp, $sp, -32
  // 0x002f4bc4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f4bc8: VU/COP2 0x7fb00000
  // 0x002f4bcc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f4bd0: lui $a0, 0x002f
  // 0x002f4bd4: addiu $a0, $a0, 19568
  // 0x002f4bd8: addiu $a1, $zero, 31000
  // 0x002f4bdc: addiu $a2, $zero, 52
  // 0x002f4be0: lui $a3, 0x0047
  // 0x002f4be4: addiu $a3, $a3, 26184
  // 0x002f4be8: jal 0x002e37c0
  // 0x002f4bec: nop
  // 0x002f4bf0: lui $at, 0x0187
  // 0x002f4bf4: sw $v0, 10800($at)
  // 0x002f4bf8: lui $a3, 0x0187
  // 0x002f4bfc: addiu $a3, $a3, 11744
}
