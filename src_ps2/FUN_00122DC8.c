// Tenchu Wrath of Heaven PS2 - FUN_00122DC8 size 64
int FUN_00122DC8(){
  // 0x00122dc8: addiu $sp, $sp, -48
  // 0x00122dcc: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00122dd0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00122dd4: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00122dd8: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x00122ddc: lui $s1, 0x0187
  // 0x00122de0: daddu $a1, $a2, $zero // 64-bit PS2
  // 0x00122de4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00122de8: sw $zero, 23812($s1)
  // 0x00122dec: jal 0x0010d5a8
  // 0x00122df0: daddu $a2, $a3, $zero // 64-bit PS2
  // 0x00122df4: daddu $v1, $v0, $zero // 64-bit PS2
  // 0x00122df8: addiu $v0, $zero, -1
  // 0x00122dfc: bne $v1, $v0, -> 0x00122e14
  // 0x00122e00: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x00122e04: lw $v0, 23812($s1)
}
