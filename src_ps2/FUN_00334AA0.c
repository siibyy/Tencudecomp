// Tenchu Wrath of Heaven PS2 - FUN_00334AA0 size 64
int FUN_00334AA0(){
  // 0x00334aa0: addiu $sp, $sp, -80
  // 0x00334aa4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00334aa8: VU/COP2 0x7fb30030
  // 0x00334aac: VU/COP2 0x7fb20020
  // 0x00334ab0: VU/COP2 0x7fb10010
  // 0x00334ab4: VU/COP2 0x7fb00000
  // 0x00334ab8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00334abc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00334ac0: addiu $s0, $zero, 1
  // 0x00334ac4: lw $a0, -28464($gp)
  // 0x00334ac8: jal 0x002b5e30
  // 0x00334acc: nop
  // 0x00334ad0: sw $v0, -28464($gp)
  // 0x00334ad4: lw $a0, -28464($gp)
  // 0x00334ad8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00334adc: daddu $a2, $zero, $zero // 64-bit PS2
}
