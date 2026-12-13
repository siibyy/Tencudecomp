// Tenchu Wrath of Heaven PS2 - FUN_001B7650 size 64
int FUN_001B7650(){
  // 0x001b7650: addiu $sp, $sp, -48
  // 0x001b7654: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b7658: VU/COP2 0x7fb10010
  // 0x001b765c: VU/COP2 0x7fb00000
  // 0x001b7660: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001b7664: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001b7668: lui $a0, 0x001b
  // 0x001b766c: addiu $a0, $a0, 30448
  // 0x001b7670: addiu $a1, $zero, 23000
  // 0x001b7674: addiu $a2, $zero, 336
  // 0x001b7678: lui $a3, 0x0047
  // 0x001b767c: addiu $a3, $a3, -2528
  // 0x001b7680: jal 0x002e37c0
  // 0x001b7684: nop
  // 0x001b7688: beq $v0, $zero, -> 0x001b76d8
  // 0x001b768c: nop
}
