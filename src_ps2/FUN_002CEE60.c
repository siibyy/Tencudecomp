// Tenchu Wrath of Heaven PS2 - FUN_002CEE60 size 64
int FUN_002CEE60(){
  // 0x002cee60: addiu $sp, $sp, -192
  // 0x002cee64: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002cee68: VU/COP2 0x7fb20020
  // 0x002cee6c: VU/COP2 0x7fb10010
  // 0x002cee70: VU/COP2 0x7fb00000
  // 0x002cee74: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002cee78: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002cee7c: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002cee80: addiu $a0, $sp, 64
  // 0x002cee84: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cee88: addiu $a2, $zero, 128
  // 0x002cee8c: jal 0x00121cd8
  // 0x002cee90: nop
  // 0x002cee94: lui $at, 0x0187
  // 0x002cee98: sw $zero, 2048($at)
  // 0x002cee9c: addiu $v0, $zero, 1280
}
