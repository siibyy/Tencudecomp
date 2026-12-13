// Tenchu Wrath of Heaven PS2 - FUN_0027E4D0 size 64
int FUN_0027E4D0(){
  // 0x0027e4d0: addiu $sp, $sp, -96
  // 0x0027e4d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0027e4d8: VU/COP2 0x7fb10020
  // 0x0027e4dc: VU/COP2 0x7fb00010
  // 0x0027e4e0: unknown op=0x39 raw=0xe7b60008
  // 0x0027e4e4: unknown op=0x39 raw=0xe7b50004
  // 0x0027e4e8: unknown op=0x39 raw=0xe7b40000
  // 0x0027e4ec: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0027e4f0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0027e4f4: unknown op=0x11 raw=0x4480a000
  // 0x0027e4f8: nop
  // 0x0027e4fc: unknown op=0x11 raw=0x4600a546
  // 0x0027e500: lw $v0, 792($a0)
  // 0x0027e504: andi $v0, $v0, 0x0008
  // 0x0027e508: beq $v0, $zero, -> 0x0027e578
  // 0x0027e50c: nop
}
