// Tenchu Wrath of Heaven PS2 - FUN_001D8770 size 64
int FUN_001D8770(){
  // 0x001d8770: addiu $sp, $sp, -112
  // 0x001d8774: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001d8778: VU/COP2 0x7fb40040
  // 0x001d877c: VU/COP2 0x7fb30030
  // 0x001d8780: VU/COP2 0x7fb20020
  // 0x001d8784: VU/COP2 0x7fb10010
  // 0x001d8788: VU/COP2 0x7fb00000
  // 0x001d878c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001d8790: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001d8794: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001d8798: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001d879c: beq $zero, $zero, -> 0x001d8c44
  // 0x001d87a0: nop
  // 0x001d87a4: sll $v1, $s0, 1
  // 0x001d87a8: addu $v1, $v1, $s2
  // 0x001d87ac: unknown op=0x21 raw=0x84640334
}
