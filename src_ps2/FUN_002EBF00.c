// Tenchu Wrath of Heaven PS2 - FUN_002EBF00 size 64
int FUN_002EBF00(){
  // 0x002ebf00: addiu $sp, $sp, -80
  // 0x002ebf04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002ebf08: VU/COP2 0x7fb30030
  // 0x002ebf0c: VU/COP2 0x7fb20020
  // 0x002ebf10: VU/COP2 0x7fb10010
  // 0x002ebf14: VU/COP2 0x7fb00000
  // 0x002ebf18: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002ebf1c: addiu $s0, $s3, 1216
  // 0x002ebf20: addiu $s2, $zero, 1
  // 0x002ebf24: lw $a0, -28464($gp)
  // 0x002ebf28: jal 0x002b5e30
  // 0x002ebf2c: nop
  // 0x002ebf30: sw $v0, -28464($gp)
  // 0x002ebf34: lw $a0, -28464($gp)
  // 0x002ebf38: daddu $a1, $s2, $zero // 64-bit PS2
  // 0x002ebf3c: daddu $a2, $zero, $zero // 64-bit PS2
}
