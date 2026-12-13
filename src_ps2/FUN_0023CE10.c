// Tenchu Wrath of Heaven PS2 - FUN_0023CE10 size 64
int FUN_0023CE10(){
  // 0x0023ce10: addiu $sp, $sp, -48
  // 0x0023ce14: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023ce18: VU/COP2 0x7fb10010
  // 0x0023ce1c: VU/COP2 0x7fb00000
  // 0x0023ce20: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023ce24: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0023ce28: addiu $a1, $zero, 74
  // 0x0023ce2c: jal 0x0023c280
  // 0x0023ce30: nop
  // 0x0023ce34: sw $s1, 1744($s0)
  // 0x0023ce38: sw $s1, 1160($s0)
  // 0x0023ce3c: sw $s0, 1156($s0)
  // 0x0023ce40: lw $v1, 1224($s0)
  // 0x0023ce44: ori $v1, $v1, 0x0040
  // 0x0023ce48: sw $v1, 1224($s0)
  // 0x0023ce4c: lw $v1, 788($s0)
}
