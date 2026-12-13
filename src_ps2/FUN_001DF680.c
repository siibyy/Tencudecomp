// Tenchu Wrath of Heaven PS2 - FUN_001DF680 size 64
int FUN_001DF680(){
  // 0x001df680: addiu $sp, $sp, -32
  // 0x001df684: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001df688: VU/COP2 0x7fb00000
  // 0x001df68c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001df690: lw $a0, -28464($gp)
  // 0x001df694: jal 0x002b5e30
  // 0x001df698: nop
  // 0x001df69c: sw $v0, -28464($gp)
  // 0x001df6a0: lw $a0, -28464($gp)
  // 0x001df6a4: addiu $a1, $zero, 1
  // 0x001df6a8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001df6ac: jal 0x002b7550
  // 0x001df6b0: nop
  // 0x001df6b4: sw $v0, -28464($gp)
  // 0x001df6b8: lw $a0, -28464($gp)
  // 0x001df6bc: addiu $a1, $zero, 6
}
