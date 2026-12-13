// Tenchu Wrath of Heaven PS2 - FUN_00191830 size 64
int FUN_00191830(){
  // 0x00191830: addiu $sp, $sp, -64
  // 0x00191834: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00191838: VU/COP2 0x7fb20020
  // 0x0019183c: VU/COP2 0x7fb10010
  // 0x00191840: VU/COP2 0x7fb00000
  // 0x00191844: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00191848: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0019184c: lui $a0, 0x0019
  // 0x00191850: addiu $a0, $a0, 6448
  // 0x00191854: addiu $a1, $zero, 23000
  // 0x00191858: addiu $a2, $zero, 44
  // 0x0019185c: lui $a3, 0x0047
  // 0x00191860: addiu $a3, $a3, -3352
  // 0x00191864: jal 0x002e37c0
  // 0x00191868: nop
  // 0x0019186c: daddu $s0, $v0, $zero // 64-bit PS2
}
