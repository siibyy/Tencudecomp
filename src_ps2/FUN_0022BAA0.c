// Tenchu Wrath of Heaven PS2 - FUN_0022BAA0 size 64
int FUN_0022BAA0(){
  // 0x0022baa0: addiu $sp, $sp, -16
  // 0x0022baa4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0022baa8: lw $a0, -28864($gp)
  // 0x0022baac: beq $a0, $zero, -> 0x0022babc
  // 0x0022bab0: nop
  // 0x0022bab4: jal 0x002e5390
  // 0x0022bab8: nop
  // 0x0022babc: sw $zero, -28864($gp)
  // 0x0022bac0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0022bac4: addiu $sp, $sp, 16
  // 0x0022bac8: jr $ra
  // 0x0022bacc: nop
  // 0x0022bad0: lw $v1, -28876($gp)
  // 0x0022bad4: beq $v1, $zero, -> 0x0022bb10
  // 0x0022bad8: nop
  // 0x0022badc: daddu $a0, $zero, $zero // 64-bit PS2
}
