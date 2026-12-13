// Tenchu Wrath of Heaven PS2 - FUN_00122E28 size 64
int FUN_00122E28(){
  // 0x00122e28: addiu $sp, $sp, -48
  // 0x00122e2c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00122e30: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00122e34: lui $s1, 0x0187
  // 0x00122e38: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00122e3c: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00122e40: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x00122e44: jal 0x0010d660
  // 0x00122e48: sw $zero, 23812($s1)
  // 0x00122e4c: daddu $v1, $v0, $zero // 64-bit PS2
  // 0x00122e50: lui $v0, 0xffff
  // 0x00122e54: ori $v0, $v0, 0xffff
  // 0x00122e58: bne $v1, $v0, -> 0x00122e70
  // 0x00122e5c: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x00122e60: lw $v0, 23812($s1)
  // 0x00122e64: bnel $v0, $zero, -> 0x00122e70
}
