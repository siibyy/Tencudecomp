// Tenchu Wrath of Heaven PS2 - FUN_002890C0 size 64
int FUN_002890C0(){
  // 0x002890c0: addiu $sp, $sp, -96
  // 0x002890c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002890c8: VU/COP2 0x7fb10020
  // 0x002890cc: VU/COP2 0x7fb00010
  // 0x002890d0: unknown op=0x39 raw=0xe7b40000
  // 0x002890d4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002890d8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002890dc: lw $a1, 788($a0)
  // 0x002890e0: lui $v1, 0xffff
  // 0x002890e4: ori $v1, $v1, 0x7fff
  // 0x002890e8: unknown op=0x00 raw=0x00a31824
  // 0x002890ec: sw $v1, 788($a0)
  // 0x002890f0: unknown op=0x25 raw=0x9483057c
  // 0x002890f4: andi $v1, $v1, 0xfffc
  // 0x002890f8: unknown op=0x29 raw=0xa483057c
  // 0x002890fc: VU/COP2 0x7c8002e0
}
