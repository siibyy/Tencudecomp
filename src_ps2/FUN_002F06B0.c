// Tenchu Wrath of Heaven PS2 - FUN_002F06B0 size 64
int FUN_002F06B0(){
  // 0x002f06b0: addiu $sp, $sp, -16
  // 0x002f06b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f06b8: lui $a0, 0x002f
  // 0x002f06bc: addiu $a0, $a0, 1920
  // 0x002f06c0: addiu $a1, $zero, 23000
  // 0x002f06c4: addiu $a2, $zero, 6576
  // 0x002f06c8: lui $a3, 0x0047
  // 0x002f06cc: addiu $a3, $a3, 25800
  // 0x002f06d0: jal 0x002e37c0
  // 0x002f06d4: nop
  // 0x002f06d8: beq $v0, $zero, -> 0x002f076c
  // 0x002f06dc: nop
  // 0x002f06e0: lui $v1, 0x002f
  // 0x002f06e4: addiu $v1, $v1, 2176
  // 0x002f06e8: sw $v1, 4($v0)
  // 0x002f06ec: addiu $v1, $zero, 17
}
