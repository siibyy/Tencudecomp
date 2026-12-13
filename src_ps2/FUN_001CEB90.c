// Tenchu Wrath of Heaven PS2 - FUN_001CEB90 size 64
int FUN_001CEB90(){
  // 0x001ceb90: addiu $sp, $sp, -48
  // 0x001ceb94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001ceb98: VU/COP2 0x7fb10010
  // 0x001ceb9c: VU/COP2 0x7fb00000
  // 0x001ceba0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001ceba4: addiu $a0, $zero, 1
  // 0x001ceba8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001cebac: jal 0x00240520
  // 0x001cebb0: nop
  // 0x001cebb4: lw $a0, -28464($gp)
  // 0x001cebb8: jal 0x002b5e30
  // 0x001cebbc: nop
  // 0x001cebc0: sw $v0, -28464($gp)
  // 0x001cebc4: lw $a0, -28464($gp)
  // 0x001cebc8: addiu $a1, $zero, 1
  // 0x001cebcc: daddu $a2, $zero, $zero // 64-bit PS2
}
