// Tenchu Wrath of Heaven PS2 - FUN_0027AF40 size 64
int FUN_0027AF40(){
  // 0x0027af40: addiu $sp, $sp, -16
  // 0x0027af44: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0027af48: lw $v0, 868($a0)
  // 0x0027af4c: unknown op=0x25 raw=0x944300a4
  // 0x0027af50: addiu $v0, $zero, 21
  // 0x0027af54: beq $v1, $v0, -> 0x0027af84
  // 0x0027af58: nop
  // 0x0027af5c: addiu $v0, $zero, 17
  // 0x0027af60: beq $v1, $v0, -> 0x0027af84
  // 0x0027af64: nop
  // 0x0027af68: lui $v0, 0x0028
  // 0x0027af6c: addiu $v0, $v0, -21232
  // 0x0027af70: sw $v0, 772($a0)
  // 0x0027af74: jal 0x0027ad10
  // 0x0027af78: nop
  // 0x0027af7c: beq $zero, $zero, -> 0x0027af98
}
