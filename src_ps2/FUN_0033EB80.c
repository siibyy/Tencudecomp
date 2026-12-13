// Tenchu Wrath of Heaven PS2 - FUN_0033EB80 size 64
int FUN_0033EB80(){
  // 0x0033eb80: addiu $sp, $sp, -64
  // 0x0033eb84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0033eb88: VU/COP2 0x7fb20020
  // 0x0033eb8c: VU/COP2 0x7fb10010
  // 0x0033eb90: VU/COP2 0x7fb00000
  // 0x0033eb94: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0033eb98: addiu $s1, $zero, 1
  // 0x0033eb9c: lw $a0, -28464($gp)
  // 0x0033eba0: jal 0x002b5e30
  // 0x0033eba4: nop
  // 0x0033eba8: sw $v0, -28464($gp)
  // 0x0033ebac: lw $a0, -28464($gp)
  // 0x0033ebb0: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x0033ebb4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0033ebb8: jal 0x002b7550
  // 0x0033ebbc: nop
}
