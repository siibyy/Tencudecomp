// Tenchu Wrath of Heaven PS2 - FUN_00223E30 size 64
int FUN_00223E30(){
  // 0x00223e30: addiu $sp, $sp, -32
  // 0x00223e34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00223e38: VU/COP2 0x7fb00000
  // 0x00223e3c: addiu $a0, $zero, 64
  // 0x00223e40: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x00223e44: jal 0x00120d60
  // 0x00223e48: nop
  // 0x00223e4c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00223e50: addiu $a0, $zero, 15
  // 0x00223e54: jal 0x0010d1d0
  // 0x00223e58: nop
  // 0x00223e5c: sw $v0, -28408($gp)
  // 0x00223e60: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00223e64: jal 0x00120f88
  // 0x00223e68: nop
  // 0x00223e6c: sw $s0, -28768($gp)
}
