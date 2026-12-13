// Tenchu Wrath of Heaven PS2 - FUN_0010F7A8 size 64
int FUN_0010F7A8(){
  // 0x0010f7a8: addiu $sp, $sp, -64
  // 0x0010f7ac: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010f7b0: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010f7b4: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010f7b8: jal 0x00115ba0
  // 0x0010f7bc: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010f7c0: lui $v1, 0x0038
  // 0x0010f7c4: lw $v0, -23120($v1)
  // 0x0010f7c8: beq $v0, $zero, -> 0x0010f7e8
  // 0x0010f7cc: addiu $s1, $zero, 1
  // 0x0010f7d0: ld $ra, 48($sp) // PS2 64-bit Load Doubleword
  // 0x0010f7d4: ld $s2, 32($sp) // PS2 64-bit Load Doubleword
  // 0x0010f7d8: ld $s1, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0010f7dc: ld $s0, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0010f7e0: j 0x00115be8
  // 0x0010f7e4: addiu $sp, $sp, 64
}
