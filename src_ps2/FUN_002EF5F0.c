// Tenchu Wrath of Heaven PS2 - FUN_002EF5F0 size 64
int FUN_002EF5F0(){
  // 0x002ef5f0: addiu $sp, $sp, -48
  // 0x002ef5f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002ef5f8: VU/COP2 0x7fb10010
  // 0x002ef5fc: VU/COP2 0x7fb00000
  // 0x002ef600: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002ef604: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002ef608: unknown op=0x21 raw=0x84a300f6
  // 0x002ef60c: beq $v1, $zero, -> 0x002ef6a0
  // 0x002ef610: nop
  // 0x002ef614: lw $a0, -28464($gp)
  // 0x002ef618: jal 0x002b5e30
  // 0x002ef61c: nop
  // 0x002ef620: sw $v0, -28464($gp)
  // 0x002ef624: lw $a0, -28464($gp)
  // 0x002ef628: addiu $a1, $zero, 1
  // 0x002ef62c: daddu $a2, $zero, $zero // 64-bit PS2
}
