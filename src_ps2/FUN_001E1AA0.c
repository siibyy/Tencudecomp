// Tenchu Wrath of Heaven PS2 - FUN_001E1AA0 size 64
int FUN_001E1AA0(){
  // 0x001e1aa0: addiu $sp, $sp, -32
  // 0x001e1aa4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e1aa8: VU/COP2 0x7fb00000
  // 0x001e1aac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001e1ab0: lw $a0, -28464($gp)
  // 0x001e1ab4: jal 0x002b5e30
  // 0x001e1ab8: nop
  // 0x001e1abc: sw $v0, -28464($gp)
  // 0x001e1ac0: lw $a0, -28464($gp)
  // 0x001e1ac4: addiu $a1, $zero, 1
  // 0x001e1ac8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001e1acc: jal 0x002b7550
  // 0x001e1ad0: nop
  // 0x001e1ad4: sw $v0, -28464($gp)
  // 0x001e1ad8: lw $a0, -28464($gp)
  // 0x001e1adc: addiu $a1, $zero, 6
}
