// Tenchu Wrath of Heaven PS2 - FUN_001E4620 size 64
int FUN_001E4620(){
  // 0x001e4620: addiu $sp, $sp, -48
  // 0x001e4624: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e4628: VU/COP2 0x7fb10010
  // 0x001e462c: VU/COP2 0x7fb00000
  // 0x001e4630: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e4634: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001e4638: lw $a0, -28464($gp)
  // 0x001e463c: jal 0x002b5e30
  // 0x001e4640: nop
  // 0x001e4644: sw $v0, -28464($gp)
  // 0x001e4648: lw $a0, -28464($gp)
  // 0x001e464c: addiu $a1, $zero, 1
  // 0x001e4650: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001e4654: jal 0x002b7550
  // 0x001e4658: nop
  // 0x001e465c: sw $v0, -28464($gp)
}
