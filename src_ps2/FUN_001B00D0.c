// Tenchu Wrath of Heaven PS2 - FUN_001B00D0 size 64
int FUN_001B00D0(){
  // 0x001b00d0: addiu $sp, $sp, -96
  // 0x001b00d4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001b00d8: VU/COP2 0x7fb40040
  // 0x001b00dc: VU/COP2 0x7fb30030
  // 0x001b00e0: VU/COP2 0x7fb20020
  // 0x001b00e4: VU/COP2 0x7fb10010
  // 0x001b00e8: VU/COP2 0x7fb00000
  // 0x001b00ec: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001b00f0: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001b00f4: unknown op=0x21 raw=0x84a300f8
  // 0x001b00f8: addiu $v0, $zero, 1
  // 0x001b00fc: beq $v1, $v0, -> 0x001b01b4
  // 0x001b0100: nop
  // 0x001b0104: beq $v1, $zero, -> 0x001b0114
  // 0x001b0108: nop
  // 0x001b010c: beq $zero, $zero, -> 0x001b0234
}
