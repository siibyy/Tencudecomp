// Tenchu Wrath of Heaven PS2 - FUN_001FC580 size 64
int FUN_001FC580(){
  // 0x001fc580: addiu $sp, $sp, -64
  // 0x001fc584: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001fc588: VU/COP2 0x7fb10010
  // 0x001fc58c: VU/COP2 0x7fb00000
  // 0x001fc590: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001fc594: unknown op=0x11 raw=0x44850000
  // 0x001fc598: nop
  // 0x001fc59c: unknown op=0x11 raw=0x46800020
  // 0x001fc5a0: unknown op=0x39 raw=0xe480004c
  // 0x001fc5a4: sw $zero, 148($a0)
  // 0x001fc5a8: lw $s0, 1156($a0)
  // 0x001fc5ac: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001fc5b0: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001fc5b4: jal 0x002367a0
  // 0x001fc5b8: nop
  // 0x001fc5bc: unknown op=0x28 raw=0xa20006f4
}
