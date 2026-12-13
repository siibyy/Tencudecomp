// Tenchu Wrath of Heaven PS2 - FUN_001E7600 size 64
int FUN_001E7600(){
  // 0x001e7600: addiu $sp, $sp, -32
  // 0x001e7604: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e7608: VU/COP2 0x7fb00000
  // 0x001e760c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001e7610: lw $a0, -28464($gp)
  // 0x001e7614: jal 0x002b5e30
  // 0x001e7618: nop
  // 0x001e761c: sw $v0, -28464($gp)
  // 0x001e7620: lw $a0, -28464($gp)
  // 0x001e7624: addiu $a1, $zero, 1
  // 0x001e7628: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001e762c: jal 0x002b7550
  // 0x001e7630: nop
  // 0x001e7634: sw $v0, -28464($gp)
  // 0x001e7638: lw $a0, -28464($gp)
  // 0x001e763c: addiu $a1, $zero, 2
}
