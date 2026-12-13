// Tenchu Wrath of Heaven PS2 - FUN_00135C80 size 64
int FUN_00135C80(){
  // 0x00135c80: addiu $sp, $sp, -48
  // 0x00135c84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00135c88: VU/COP2 0x7fb10010
  // 0x00135c8c: VU/COP2 0x7fb00000
  // 0x00135c90: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00135c94: lui $a0, 0x0013
  // 0x00135c98: addiu $a0, $a0, 23344
  // 0x00135c9c: addiu $a1, $zero, 9300
  // 0x00135ca0: addiu $a2, $zero, 208
  // 0x00135ca4: lui $a3, 0x0047
  // 0x00135ca8: addiu $a3, $a3, -6208
  // 0x00135cac: jal 0x002e37c0
  // 0x00135cb0: nop
  // 0x00135cb4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00135cb8: beq $s0, $zero, -> 0x00135db0
  // 0x00135cbc: nop
}
