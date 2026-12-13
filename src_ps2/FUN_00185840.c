// Tenchu Wrath of Heaven PS2 - FUN_00185840 size 64
int FUN_00185840(){
  // 0x00185840: addiu $sp, $sp, -48
  // 0x00185844: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00185848: VU/COP2 0x7fb10010
  // 0x0018584c: VU/COP2 0x7fb00000
  // 0x00185850: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00185854: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00185858: lui $a0, 0x0018
  // 0x0018585c: addiu $a0, $a0, 22832
  // 0x00185860: addiu $a1, $zero, 23000
  // 0x00185864: addiu $a2, $zero, 1792
  // 0x00185868: lui $a3, 0x0047
  // 0x0018586c: addiu $a3, $a3, -3560
  // 0x00185870: jal 0x002e37c0
  // 0x00185874: nop
  // 0x00185878: beq $v0, $zero, -> 0x001858fc
  // 0x0018587c: nop
}
