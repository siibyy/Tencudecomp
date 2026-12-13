// Tenchu Wrath of Heaven PS2 - FUN_001E6CC0 size 64
int FUN_001E6CC0(){
  // 0x001e6cc0: addiu $sp, $sp, -48
  // 0x001e6cc4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e6cc8: VU/COP2 0x7fb10010
  // 0x001e6ccc: VU/COP2 0x7fb00000
  // 0x001e6cd0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e6cd4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001e6cd8: lw $a0, -28464($gp)
  // 0x001e6cdc: jal 0x002b5e30
  // 0x001e6ce0: nop
  // 0x001e6ce4: sw $v0, -28464($gp)
  // 0x001e6ce8: lw $a0, -28464($gp)
  // 0x001e6cec: addiu $a1, $zero, 1
  // 0x001e6cf0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001e6cf4: jal 0x002b7550
  // 0x001e6cf8: nop
  // 0x001e6cfc: sw $v0, -28464($gp)
}
