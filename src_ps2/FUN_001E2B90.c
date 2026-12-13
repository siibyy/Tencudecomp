// Tenchu Wrath of Heaven PS2 - FUN_001E2B90 size 64
int FUN_001E2B90(){
  // 0x001e2b90: addiu $sp, $sp, -80
  // 0x001e2b94: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e2b98: VU/COP2 0x7fb30030
  // 0x001e2b9c: VU/COP2 0x7fb20020
  // 0x001e2ba0: VU/COP2 0x7fb10010
  // 0x001e2ba4: VU/COP2 0x7fb00000
  // 0x001e2ba8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e2bac: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e2bb0: addiu $s0, $zero, 1
  // 0x001e2bb4: lw $a0, -28464($gp)
  // 0x001e2bb8: jal 0x002b5e30
  // 0x001e2bbc: nop
  // 0x001e2bc0: sw $v0, -28464($gp)
  // 0x001e2bc4: lw $a0, -28464($gp)
  // 0x001e2bc8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x001e2bcc: daddu $a2, $zero, $zero // 64-bit PS2
}
