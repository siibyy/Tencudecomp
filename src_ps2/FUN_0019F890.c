// Tenchu Wrath of Heaven PS2 - FUN_0019F890 size 64
int FUN_0019F890(){
  // 0x0019f890: addiu $sp, $sp, -224
  // 0x0019f894: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0019f898: VU/COP2 0x7fb10010
  // 0x0019f89c: VU/COP2 0x7fb00000
  // 0x0019f8a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0019f8a4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0019f8a8: unknown op=0x21 raw=0x84840020
  // 0x0019f8ac: addiu $v1, $zero, 5
  // 0x0019f8b0: beq $a0, $v1, -> 0x0019f8c0
  // 0x0019f8b4: nop
  // 0x0019f8b8: beq $zero, $zero, -> 0x0019f8c8
  // 0x0019f8bc: nop
  // 0x0019f8c0: beq $zero, $zero, -> 0x0019fd84
  // 0x0019f8c4: nop
  // 0x0019f8c8: unknown op=0x31 raw=0xc6000018
  // 0x0019f8cc: unknown op=0x11 raw=0x46000047
}
