// Tenchu Wrath of Heaven PS2 - FUN_002FCA40 size 64
int FUN_002FCA40(){
  // 0x002fca40: addiu $sp, $sp, -448
  // 0x002fca44: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002fca48: VU/COP2 0x7fb50050
  // 0x002fca4c: VU/COP2 0x7fb40040
  // 0x002fca50: VU/COP2 0x7fb30030
  // 0x002fca54: VU/COP2 0x7fb20020
  // 0x002fca58: VU/COP2 0x7fb10010
  // 0x002fca5c: VU/COP2 0x7fb00000
  // 0x002fca60: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002fca64: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x002fca68: daddu $a0, $s5, $zero // 64-bit PS2
  // 0x002fca6c: addiu $a1, $zero, 58
  // 0x002fca70: jal 0x00120aa0
  // 0x002fca74: nop
  // 0x002fca78: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002fca7c: beq $s0, $zero, -> 0x002fcba4
}
