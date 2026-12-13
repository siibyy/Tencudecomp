// Tenchu Wrath of Heaven PS2 - FUN_0020E8D0 size 64
int FUN_0020E8D0(){
  // 0x0020e8d0: addiu $sp, $sp, -96
  // 0x0020e8d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0020e8d8: VU/COP2 0x7fb20020
  // 0x0020e8dc: VU/COP2 0x7fb10010
  // 0x0020e8e0: VU/COP2 0x7fb00000
  // 0x0020e8e4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0020e8e8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0020e8ec: lw $v0, 788($a0)
  // 0x0020e8f0: andi $v0, $v0, 0x0004
  // 0x0020e8f4: beq $v0, $zero, -> 0x0020e90c
  // 0x0020e8f8: nop
  // 0x0020e8fc: unknown op=0x29 raw=0xa64004ba
  // 0x0020e900: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0020e904: beq $zero, $zero, -> 0x0020f2f0
  // 0x0020e908: nop
  // 0x0020e90c: unknown op=0x21 raw=0x864304ba
}
