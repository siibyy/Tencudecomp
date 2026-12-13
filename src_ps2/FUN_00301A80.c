// Tenchu Wrath of Heaven PS2 - FUN_00301A80 size 64
int FUN_00301A80(){
  // 0x00301a80: addiu $sp, $sp, -48
  // 0x00301a84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00301a88: VU/COP2 0x7fb10010
  // 0x00301a8c: VU/COP2 0x7fb00000
  // 0x00301a90: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00301a94: beq $zero, $zero, -> 0x00301be4
  // 0x00301a98: nop
  // 0x00301a9c: lui $a0, 0x0030
  // 0x00301aa0: addiu $a0, $a0, 6000
  // 0x00301aa4: addiu $a1, $zero, 7000
  // 0x00301aa8: addiu $a2, $zero, 608
  // 0x00301aac: lui $a3, 0x0047
  // 0x00301ab0: addiu $a3, $a3, 26952
  // 0x00301ab4: jal 0x002e37c0
  // 0x00301ab8: nop
  // 0x00301abc: daddu $s0, $v0, $zero // 64-bit PS2
}
