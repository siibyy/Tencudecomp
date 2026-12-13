// Tenchu Wrath of Heaven PS2 - FUN_001C6A90 size 64
int FUN_001C6A90(){
  // 0x001c6a90: addiu $sp, $sp, -32
  // 0x001c6a94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c6a98: VU/COP2 0x7fb00000
  // 0x001c6a9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c6aa0: lw $a0, -28464($gp)
  // 0x001c6aa4: jal 0x002b5e30
  // 0x001c6aa8: nop
  // 0x001c6aac: sw $v0, -28464($gp)
  // 0x001c6ab0: lw $a0, -28464($gp)
  // 0x001c6ab4: addiu $a1, $zero, 1
  // 0x001c6ab8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001c6abc: jal 0x002b7550
  // 0x001c6ac0: nop
  // 0x001c6ac4: sw $v0, -28464($gp)
  // 0x001c6ac8: lw $a0, -28464($gp)
  // 0x001c6acc: addiu $a1, $zero, 4
}
