// Tenchu Wrath of Heaven PS2 - FUN_0011E990 size 64
int FUN_0011E990(){
  // 0x0011e990: addiu $sp, $sp, -48
  // 0x0011e994: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011e998: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011e99c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0011e9a0: lui $s0, 0x0187
  // 0x0011e9a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011e9a8: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x0011e9ac: jal 0x0010d648
  // 0x0011e9b0: sw $zero, 23812($s0)
  // 0x0011e9b4: daddu $v1, $v0, $zero // 64-bit PS2
  // 0x0011e9b8: addiu $v0, $zero, -1
  // 0x0011e9bc: bne $v1, $v0, -> 0x0011e9d4
  // 0x0011e9c0: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x0011e9c4: lw $v0, 23812($s0)
  // 0x0011e9c8: bnel $v0, $zero, -> 0x0011e9d4
  // 0x0011e9cc: sw $v0, 0($s1)
}
