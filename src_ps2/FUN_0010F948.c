// Tenchu Wrath of Heaven PS2 - FUN_0010F948 size 64
int FUN_0010F948(){
  // 0x0010f948: addiu $sp, $sp, -16
  // 0x0010f94c: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010f950: jal 0x0010f358
  // 0x0010f954: nop
  // 0x0010f958: lui $v0, 0x0038
  // 0x0010f95c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0010f960: sw $zero, -23120($v0)
  // 0x0010f964: jr $ra
  // 0x0010f968: addiu $sp, $sp, 16
  // 0x0010f96c: nop
  // 0x0010f970: addiu $sp, $sp, -48
  // 0x0010f974: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010f978: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010f97c: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010f980: jal 0x00115ba0
  // 0x0010f984: daddu $s1, $a0, $zero // 64-bit PS2
}
