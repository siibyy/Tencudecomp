// Tenchu Wrath of Heaven PS2 - FUN_0019F7D0 size 64
int FUN_0019F7D0(){
  // 0x0019f7d0: addiu $sp, $sp, -48
  // 0x0019f7d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0019f7d8: VU/COP2 0x7fb10010
  // 0x0019f7dc: VU/COP2 0x7fb00000
  // 0x0019f7e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0019f7e4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0019f7e8: lw $a0, -28464($gp)
  // 0x0019f7ec: jal 0x002b5e30
  // 0x0019f7f0: nop
  // 0x0019f7f4: sw $v0, -28464($gp)
  // 0x0019f7f8: lw $a0, -28464($gp)
  // 0x0019f7fc: addiu $a1, $zero, 1
  // 0x0019f800: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0019f804: jal 0x002b7550
  // 0x0019f808: nop
  // 0x0019f80c: sw $v0, -28464($gp)
}
