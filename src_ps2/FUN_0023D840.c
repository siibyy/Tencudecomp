// Tenchu Wrath of Heaven PS2 - FUN_0023D840 size 64
int FUN_0023D840(){
  // 0x0023d840: addiu $sp, $sp, -48
  // 0x0023d844: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023d848: VU/COP2 0x7fb10010
  // 0x0023d84c: VU/COP2 0x7fb00000
  // 0x0023d850: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023d854: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0023d858: addiu $a1, $zero, 76
  // 0x0023d85c: jal 0x0023c250
  // 0x0023d860: nop
  // 0x0023d864: beq $v0, $zero, -> 0x0023d918
  // 0x0023d868: nop
  // 0x0023d86c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0023d870: jal 0x0023bf10
  // 0x0023d874: nop
  // 0x0023d878: beq $v0, $zero, -> 0x0023d8ec
  // 0x0023d87c: nop
}
