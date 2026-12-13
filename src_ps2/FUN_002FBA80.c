// Tenchu Wrath of Heaven PS2 - FUN_002FBA80 size 64
int FUN_002FBA80(){
  // 0x002fba80: addiu $sp, $sp, -64
  // 0x002fba84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002fba88: VU/COP2 0x7fb10010
  // 0x002fba8c: VU/COP2 0x7fb00000
  // 0x002fba90: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002fba94: bgtz $s1, -> 0x002fbaa8 // if >0
  // 0x002fba98: nop
  // 0x002fba9c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002fbaa0: beq $zero, $zero, -> 0x002fbafc
  // 0x002fbaa4: nop
  // 0x002fbaa8: sw $a1, 48($sp)
  // 0x002fbaac: sw $a0, 52($sp)
  // 0x002fbab0: sw $s1, 56($sp)
  // 0x002fbab4: sw $zero, 60($sp)
  // 0x002fbab8: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002fbabc: jal 0x0010d1e0
}
