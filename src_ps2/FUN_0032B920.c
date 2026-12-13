// Tenchu Wrath of Heaven PS2 - FUN_0032B920 size 64
int FUN_0032B920(){
  // 0x0032b920: addiu $sp, $sp, -80
  // 0x0032b924: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0032b928: VU/COP2 0x7fb30030
  // 0x0032b92c: VU/COP2 0x7fb20020
  // 0x0032b930: VU/COP2 0x7fb10010
  // 0x0032b934: VU/COP2 0x7fb00000
  // 0x0032b938: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0032b93c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0032b940: addiu $s0, $zero, 1
  // 0x0032b944: lw $a0, -28464($gp)
  // 0x0032b948: jal 0x002b5e30
  // 0x0032b94c: nop
  // 0x0032b950: sw $v0, -28464($gp)
  // 0x0032b954: lw $a0, -28464($gp)
  // 0x0032b958: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0032b95c: daddu $a2, $zero, $zero // 64-bit PS2
}
