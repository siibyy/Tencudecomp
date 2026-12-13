// Tenchu Wrath of Heaven PS2 - FUN_001E0360 size 64
int FUN_001E0360(){
  // 0x001e0360: addiu $sp, $sp, -48
  // 0x001e0364: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e0368: VU/COP2 0x7fb10010
  // 0x001e036c: VU/COP2 0x7fb00000
  // 0x001e0370: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e0374: lui $a0, 0x001e
  // 0x001e0378: addiu $a0, $a0, 1136
  // 0x001e037c: addiu $a1, $zero, 23000
  // 0x001e0380: addiu $a2, $zero, 1584
  // 0x001e0384: lui $a3, 0x0047
  // 0x001e0388: addiu $a3, $a3, -1752
  // 0x001e038c: jal 0x002e37c0
  // 0x001e0390: nop
  // 0x001e0394: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001e0398: beq $s0, $zero, -> 0x001e044c
  // 0x001e039c: nop
}
