// Tenchu Wrath of Heaven PS2 - FUN_001E1E30 size 64
int FUN_001E1E30(){
  // 0x001e1e30: unknown op=0x29 raw=0xa4850046
  // 0x001e1e34: addiu $v1, $zero, 60
  // 0x001e1e38: unknown op=0x29 raw=0xa4830044
  // 0x001e1e3c: jr $ra
  // 0x001e1e40: nop
  // 0x001e1e44: nop
  // 0x001e1e48: nop
  // 0x001e1e4c: nop
  // 0x001e1e50: addiu $sp, $sp, -32
  // 0x001e1e54: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e1e58: VU/COP2 0x7fb00000
  // 0x001e1e5c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001e1e60: lw $v0, -28456($gp)
  // 0x001e1e64: andi $v0, $v0, 0x0001
  // 0x001e1e68: bne $v0, $zero, -> 0x001e1ec4
  // 0x001e1e6c: nop
}
