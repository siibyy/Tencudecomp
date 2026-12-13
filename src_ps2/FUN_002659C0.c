// Tenchu Wrath of Heaven PS2 - FUN_002659C0 size 64
int FUN_002659C0(){
  // 0x002659c0: bgez $a0, -> 0x002659cc
  // 0x002659c4: nop
  // 0x002659c8: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002659cc: unknown op=0x0a raw=0x28810101
  // 0x002659d0: bne $at, $zero, -> 0x002659dc
  // 0x002659d4: nop
  // 0x002659d8: addiu $a0, $zero, 256
  // 0x002659dc: sw $a0, -28312($gp)
  // 0x002659e0: jr $ra
  // 0x002659e4: nop
  // 0x002659e8: nop
  // 0x002659ec: nop
  // 0x002659f0: addiu $sp, $sp, -48
  // 0x002659f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002659f8: VU/COP2 0x7fb10010
  // 0x002659fc: VU/COP2 0x7fb00000
}
