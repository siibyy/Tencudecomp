// Tenchu Wrath of Heaven PS2 - FUN_001E6200 size 64
int FUN_001E6200(){
  // 0x001e6200: addiu $sp, $sp, -48
  // 0x001e6204: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e6208: VU/COP2 0x7fb10010
  // 0x001e620c: VU/COP2 0x7fb00000
  // 0x001e6210: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e6214: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001e6218: lw $a0, -28464($gp)
  // 0x001e621c: jal 0x002b5e30
  // 0x001e6220: nop
  // 0x001e6224: sw $v0, -28464($gp)
  // 0x001e6228: lw $a0, -28464($gp)
  // 0x001e622c: addiu $a1, $zero, 1
  // 0x001e6230: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001e6234: jal 0x002b7550
  // 0x001e6238: nop
  // 0x001e623c: sw $v0, -28464($gp)
}
