// Tenchu Wrath of Heaven PS2 - FUN_0032DA90 size 64
int FUN_0032DA90(){
  // 0x0032da90: addiu $sp, $sp, -64
  // 0x0032da94: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0032da98: VU/COP2 0x7fb20020
  // 0x0032da9c: VU/COP2 0x7fb10010
  // 0x0032daa0: VU/COP2 0x7fb00000
  // 0x0032daa4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0032daa8: addiu $s1, $zero, 1
  // 0x0032daac: lh $v1, 538($a0)
  // 0x0032dab0: slti $at, $v1, 16
  // 0x0032dab4: beq $at, $zero, -> 0x0032dbd0
  // 0x0032dab8: nop
  // 0x0032dabc: lw $a0, -28464($gp)
  // 0x0032dac0: jal 0x002b5e30
  // 0x0032dac4: nop
  // 0x0032dac8: sw $v0, -28464($gp)
  // 0x0032dacc: lw $a0, -28464($gp)
}
