// Tenchu Wrath of Heaven PS2 - FUN_00294840 size 64
int FUN_00294840(){
  // 0x00294840: addiu $sp, $sp, -32
  // 0x00294844: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00294848: VU/COP2 0x7fb00000
  // 0x0029484c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00294850: jal 0x0028cc30
  // 0x00294854: nop
  // 0x00294858: beq $v0, $zero, -> 0x00294940
  // 0x0029485c: nop
  // 0x00294860: addiu $a0, $s0, 480
  // 0x00294864: lui $a1, 0x0164
  // 0x00294868: addiu $a1, $a1, -23136
  // 0x0029486c: unknown op=0x31 raw=0xc60c0034
  // 0x00294870: jal 0x001521b0
  // 0x00294874: nop
  // 0x00294878: addiu $a0, $s0, 480
  // 0x0029487c: daddu $a1, $a0, $zero // 64-bit PS2
}
