// Tenchu Wrath of Heaven PS2 - FUN_0022BA90 size 64
int FUN_0022BA90(){
  // 0x0022ba90: sh $zero, -28884($gp)
  // 0x0022ba94: sh $a0, -28888($gp)
  // 0x0022ba98: jr $ra
  // 0x0022ba9c: nop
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
}
