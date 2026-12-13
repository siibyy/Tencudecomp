// Tenchu Wrath of Heaven PS2 - FUN_001B8590 size 64
int FUN_001B8590(){
  // 0x001b8590: addiu $sp, $sp, -400
  // 0x001b8594: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001b8598: VU/COP2 0x7fb40040
  // 0x001b859c: VU/COP2 0x7fb30030
  // 0x001b85a0: VU/COP2 0x7fb20020
  // 0x001b85a4: VU/COP2 0x7fb10010
  // 0x001b85a8: VU/COP2 0x7fb00000
  // 0x001b85ac: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x001b85b0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001b85b4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x001b85b8: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x001b85bc: addiu $v0, $zero, 1
  // 0x001b85c0: bne $s1, $v0, -> 0x001b85e4
  // 0x001b85c4: nop
  // 0x001b85c8: lw $a0, -28464($gp)
  // 0x001b85cc: addiu $a1, $zero, 72
}
