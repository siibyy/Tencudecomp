// Tenchu Wrath of Heaven PS2 - FUN_001E1B50 size 64
int FUN_001E1B50(){
  // 0x001e1b50: addiu $sp, $sp, -224
  // 0x001e1b54: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e1b58: VU/COP2 0x7fb10010
  // 0x001e1b5c: VU/COP2 0x7fb00000
  // 0x001e1b60: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e1b64: lw $v1, -28608($gp)
  // 0x001e1b68: addiu $v1, $v1, 112
  // 0x001e1b6c: unknown op=0x36 raw=0xd8640000
  // 0x001e1b70: unknown op=0x36 raw=0xd8650010
  // 0x001e1b74: unknown op=0x36 raw=0xd8660020
  // 0x001e1b78: unknown op=0x36 raw=0xd8670030
  // 0x001e1b7c: addiu $v1, $zero, 320
  // 0x001e1b80: sw $v1, 192($sp)
  // 0x001e1b84: addiu $v1, $zero, 2568
  // 0x001e1b88: unknown op=0x29 raw=0xa7a300b6
  // 0x001e1b8c: unknown op=0x29 raw=0xa7a300b2
}
