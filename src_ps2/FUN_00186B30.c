// Tenchu Wrath of Heaven PS2 - FUN_00186B30 size 64
int FUN_00186B30(){
  // 0x00186b30: addiu $sp, $sp, -64
  // 0x00186b34: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00186b38: VU/COP2 0x7fb20020
  // 0x00186b3c: VU/COP2 0x7fb10010
  // 0x00186b40: VU/COP2 0x7fb00000
  // 0x00186b44: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00186b48: addiu $s1, $zero, 1
  // 0x00186b4c: lw $a0, -28464($gp)
  // 0x00186b50: jal 0x002b5e30
  // 0x00186b54: nop
  // 0x00186b58: sw $v0, -28464($gp)
  // 0x00186b5c: lw $a0, -28464($gp)
  // 0x00186b60: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x00186b64: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00186b68: jal 0x002b7550
  // 0x00186b6c: nop
}
