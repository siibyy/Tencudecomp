// Tenchu Wrath of Heaven PS2 - FUN_002EE880 size 64
int FUN_002EE880(){
  // 0x002ee880: addiu $sp, $sp, -48
  // 0x002ee884: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002ee888: VU/COP2 0x7fb10010
  // 0x002ee88c: VU/COP2 0x7fb00000
  // 0x002ee890: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002ee894: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002ee898: lw $a0, -28464($gp)
  // 0x002ee89c: jal 0x002b5e30
  // 0x002ee8a0: nop
  // 0x002ee8a4: sw $v0, -28464($gp)
  // 0x002ee8a8: lw $a0, -28464($gp)
  // 0x002ee8ac: addiu $a1, $zero, 1
  // 0x002ee8b0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002ee8b4: jal 0x002b7550
  // 0x002ee8b8: nop
  // 0x002ee8bc: sw $v0, -28464($gp)
}
