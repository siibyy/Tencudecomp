// Tenchu Wrath of Heaven PS2 - FUN_00347A70 size 64
int FUN_00347A70(){
  // 0x00347a70: addiu $sp, $sp, -80
  // 0x00347a74: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00347a78: VU/COP2 0x7fb30030
  // 0x00347a7c: VU/COP2 0x7fb20020
  // 0x00347a80: VU/COP2 0x7fb10010
  // 0x00347a84: VU/COP2 0x7fb00000
  // 0x00347a88: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00347a8c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00347a90: addiu $s0, $zero, 1
  // 0x00347a94: lw $a0, -28464($gp)
  // 0x00347a98: jal 0x002b5e30
  // 0x00347a9c: nop
  // 0x00347aa0: sw $v0, -28464($gp)
  // 0x00347aa4: lw $a0, -28464($gp)
  // 0x00347aa8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00347aac: daddu $a2, $zero, $zero // 64-bit PS2
}
