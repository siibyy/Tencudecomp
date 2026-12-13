// Tenchu Wrath of Heaven PS2 - FUN_0033A680 size 64
int FUN_0033A680(){
  // 0x0033a680: addiu $sp, $sp, -80
  // 0x0033a684: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0033a688: VU/COP2 0x7fb30030
  // 0x0033a68c: VU/COP2 0x7fb20020
  // 0x0033a690: VU/COP2 0x7fb10010
  // 0x0033a694: VU/COP2 0x7fb00000
  // 0x0033a698: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0033a69c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0033a6a0: unknown op=0x21 raw=0x84a4015a
  // 0x0033a6a4: addiu $v1, $zero, 1
  // 0x0033a6a8: beq $a0, $v1, -> 0x0033a748
  // 0x0033a6ac: nop
  // 0x0033a6b0: beq $a0, $zero, -> 0x0033a6c0
  // 0x0033a6b4: nop
  // 0x0033a6b8: beq $zero, $zero, -> 0x0033a954
  // 0x0033a6bc: nop
}
