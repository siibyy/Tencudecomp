// Tenchu Wrath of Heaven PS2 - FUN_001C9D70 size 64
int FUN_001C9D70(){
  // 0x001c9d70: addiu $sp, $sp, -64
  // 0x001c9d74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001c9d78: VU/COP2 0x7fb20020
  // 0x001c9d7c: VU/COP2 0x7fb10010
  // 0x001c9d80: VU/COP2 0x7fb00000
  // 0x001c9d84: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c9d88: addiu $s1, $zero, 1
  // 0x001c9d8c: lw $a0, -28464($gp)
  // 0x001c9d90: jal 0x002b5e30
  // 0x001c9d94: nop
  // 0x001c9d98: sw $v0, -28464($gp)
  // 0x001c9d9c: lw $a0, -28464($gp)
  // 0x001c9da0: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001c9da4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001c9da8: jal 0x002b7550
  // 0x001c9dac: nop
}
