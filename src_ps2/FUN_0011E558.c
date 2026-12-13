// Tenchu Wrath of Heaven PS2 - FUN_0011E558 size 64
int FUN_0011E558(){
  // 0x0011e558: unknown op=0x11 raw=0x44026000
  // 0x0011e55c: addiu $sp, $sp, -32
  // 0x0011e560: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x0011e564: lui $v1, 0x7fff
  // 0x0011e568: ori $v1, $v1, 0xffff
  // 0x0011e56c: lui $v0, 0x3f49
  // 0x0011e570: unknown op=0x00 raw=0x00832024
  // 0x0011e574: ori $v0, $v0, 0x0fd8
  // 0x0011e578: unknown op=0x00 raw=0x0044102a
  // 0x0011e57c: bne $v0, $zero, -> 0x0011e598
  // 0x0011e580: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011e584: unknown op=0x11 raw=0x44806800
  // 0x0011e588: jal 0x0011d748
  // 0x0011e58c: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x0011e590: beq $zero, $zero, -> 0x0011e640
  // 0x0011e594: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
