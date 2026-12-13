// Tenchu Wrath of Heaven PS2 - FUN_001CA400 size 64
int FUN_001CA400(){
  // 0x001ca400: addiu $sp, $sp, -64
  // 0x001ca404: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001ca408: VU/COP2 0x7fb20020
  // 0x001ca40c: VU/COP2 0x7fb10010
  // 0x001ca410: VU/COP2 0x7fb00000
  // 0x001ca414: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001ca418: addiu $s1, $zero, 1
  // 0x001ca41c: lw $a0, -28464($gp)
  // 0x001ca420: jal 0x002b5e30
  // 0x001ca424: nop
  // 0x001ca428: sw $v0, -28464($gp)
  // 0x001ca42c: lw $a0, -28464($gp)
  // 0x001ca430: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001ca434: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001ca438: jal 0x002b7550
  // 0x001ca43c: nop
}
