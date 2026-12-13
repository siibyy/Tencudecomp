// Tenchu Wrath of Heaven PS2 - FUN_001E7E00 size 64
int FUN_001E7E00(){
  // 0x001e7e00: addiu $sp, $sp, -224
  // 0x001e7e04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e7e08: VU/COP2 0x7fb10010
  // 0x001e7e0c: VU/COP2 0x7fb00000
  // 0x001e7e10: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e7e14: lw $v1, -28608($gp)
  // 0x001e7e18: addiu $v1, $v1, 112
  // 0x001e7e1c: unknown op=0x36 raw=0xd8640000
  // 0x001e7e20: unknown op=0x36 raw=0xd8650010
  // 0x001e7e24: unknown op=0x36 raw=0xd8660020
  // 0x001e7e28: unknown op=0x36 raw=0xd8670030
  // 0x001e7e2c: addiu $v1, $zero, 320
  // 0x001e7e30: sw $v1, 192($sp)
  // 0x001e7e34: addiu $v1, $zero, 8
  // 0x001e7e38: unknown op=0x29 raw=0xa7a300b6
  // 0x001e7e3c: unknown op=0x29 raw=0xa7a300b2
}
