// Tenchu Wrath of Heaven PS2 - FUN_001DA640 size 64
int FUN_001DA640(){
  // 0x001da640: addiu $sp, $sp, -48
  // 0x001da644: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001da648: VU/COP2 0x7fb10010
  // 0x001da64c: VU/COP2 0x7fb00000
  // 0x001da650: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001da654: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001da658: lw $a0, -28464($gp)
  // 0x001da65c: jal 0x002b5e30
  // 0x001da660: nop
  // 0x001da664: sw $v0, -28464($gp)
  // 0x001da668: lw $a0, -28464($gp)
  // 0x001da66c: addiu $a1, $zero, 1
  // 0x001da670: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001da674: jal 0x002b7550
  // 0x001da678: nop
  // 0x001da67c: sw $v0, -28464($gp)
}
