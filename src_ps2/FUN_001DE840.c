// Tenchu Wrath of Heaven PS2 - FUN_001DE840 size 64
int FUN_001DE840(){
  // 0x001de840: addiu $sp, $sp, -48
  // 0x001de844: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001de848: VU/COP2 0x7fb10010
  // 0x001de84c: VU/COP2 0x7fb00000
  // 0x001de850: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001de854: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001de858: lui $a0, 0x001e
  // 0x001de85c: addiu $a0, $a0, -5904
  // 0x001de860: addiu $a1, $zero, 23000
  // 0x001de864: addiu $a2, $zero, 688
  // 0x001de868: lui $a3, 0x0047
  // 0x001de86c: addiu $a3, $a3, -1824
  // 0x001de870: jal 0x002e37c0
  // 0x001de874: nop
  // 0x001de878: beq $v0, $zero, -> 0x001de8cc
  // 0x001de87c: nop
}
