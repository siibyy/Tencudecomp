// Tenchu Wrath of Heaven PS2 - FUN_002390B0 size 64
int FUN_002390B0(){
  // 0x002390b0: addiu $sp, $sp, -48
  // 0x002390b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002390b8: VU/COP2 0x7fb10010
  // 0x002390bc: VU/COP2 0x7fb00000
  // 0x002390c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002390c4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002390c8: jal 0x0023bf10
  // 0x002390cc: nop
  // 0x002390d0: beq $v0, $zero, -> 0x002390f0
  // 0x002390d4: nop
  // 0x002390d8: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x002390dc: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x002390e0: jal 0x00238990
  // 0x002390e4: nop
  // 0x002390e8: beq $zero, $zero, -> 0x00239274
  // 0x002390ec: nop
}
