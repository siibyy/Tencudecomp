// Tenchu Wrath of Heaven PS2 - FUN_001B2840 size 64
int FUN_001B2840(){
  // 0x001b2840: addiu $sp, $sp, -64
  // 0x001b2844: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b2848: VU/COP2 0x7fb20020
  // 0x001b284c: VU/COP2 0x7fb10010
  // 0x001b2850: VU/COP2 0x7fb00000
  // 0x001b2854: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b2858: addiu $s1, $zero, 1
  // 0x001b285c: lw $a0, -28464($gp)
  // 0x001b2860: jal 0x002b5e30
  // 0x001b2864: nop
  // 0x001b2868: sw $v0, -28464($gp)
  // 0x001b286c: lw $a0, -28464($gp)
  // 0x001b2870: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001b2874: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001b2878: jal 0x002b7550
  // 0x001b287c: nop
}
