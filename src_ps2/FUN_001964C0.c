// Tenchu Wrath of Heaven PS2 - FUN_001964C0 size 64
int FUN_001964C0(){
  // 0x001964c0: addiu $sp, $sp, -272
  // 0x001964c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001964c8: VU/COP2 0x7fb20030
  // 0x001964cc: VU/COP2 0x7fb10020
  // 0x001964d0: VU/COP2 0x7fb00010
  // 0x001964d4: unknown op=0x39 raw=0xe7b40000
  // 0x001964d8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001964dc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001964e0: lw $s0, 32($a0)
  // 0x001964e4: sll $v0, $a1, 2
  // 0x001964e8: addu $v0, $v0, $a0
  // 0x001964ec: unknown op=0x31 raw=0xc44c0440
  // 0x001964f0: jal 0x001511c0
  // 0x001964f4: nop
  // 0x001964f8: unknown op=0x11 raw=0x46000506
  // 0x001964fc: sll $v0, $s1, 2
}
