// Tenchu Wrath of Heaven PS2 - FUN_00192750 size 64
int FUN_00192750(){
  // 0x00192750: addiu $sp, $sp, -32
  // 0x00192754: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00192758: VU/COP2 0x7fb00000
  // 0x0019275c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00192760: jal 0x0022fd10
  // 0x00192764: nop
  // 0x00192768: beq $v0, $zero, -> 0x00192824
  // 0x0019276c: nop
  // 0x00192770: addiu $a0, $zero, 6
  // 0x00192774: addiu $a1, $zero, 1
  // 0x00192778: jal 0x00240520
  // 0x0019277c: nop
  // 0x00192780: lw $a0, -28464($gp)
  // 0x00192784: jal 0x002b5e30
  // 0x00192788: nop
  // 0x0019278c: sw $v0, -28464($gp)
}
