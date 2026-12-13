// Tenchu Wrath of Heaven PS2 - FUN_00103660 size 64
int FUN_00103660(){
  // 0x00103660: lui $v0, 0x1000
  // 0x00103664: ori $v0, $v0, 0x3c00
  // 0x00103668: lw $a0, 0($v0)
  // 0x0010366c: andi $v1, $a0, 0x0003
  // 0x00103670: bne $v1, $zero, -> 0x00103680
  // 0x00103674: andi $v0, $a0, 0x0700
  // 0x00103678: jr $ra
  // 0x0010367c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00103680: beq $v0, $zero, -> 0x00103690
  // 0x00103684: andi $v0, $a0, 0x000c
  // 0x00103688: jr $ra
  // 0x0010368c: addiu $v0, $zero, 1
  // 0x00103690: beq $v0, $zero, -> 0x001036a0
  // 0x00103694: andi $a0, $a0, 0x3000
  // 0x00103698: jr $ra
  // 0x0010369c: addiu $v0, $zero, 2
}
