// Tenchu Wrath of Heaven PS2 - FUN_0010E178 size 64
int FUN_0010E178(){
  // 0x0010e178: addiu $sp, $sp, -32
  // 0x0010e17c: sw $a0, 0($sp)
  // 0x0010e180: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x0010e184: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010e188: jal 0x0010d390
  // 0x0010e18c: addiu $a0, $zero, 16
  // 0x0010e190: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0010e194: jr $ra
  // 0x0010e198: addiu $sp, $sp, 32
  // 0x0010e19c: nop
  // 0x0010e1a0: lui $v0, 0x0050
  // 0x0010e1a4: addiu $v1, $v0, -27968
  // 0x0010e1a8: sw $a0, -27968($v0)
  // 0x0010e1ac: addiu $a0, $v1, 16
  // 0x0010e1b0: daddu $v0, $v1, $zero // 64-bit PS2
  // 0x0010e1b4: sw $a0, 8($v1)
}
