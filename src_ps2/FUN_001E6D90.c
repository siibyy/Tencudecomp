// Tenchu Wrath of Heaven PS2 - FUN_001E6D90 size 64
int FUN_001E6D90(){
  // 0x001e6d90: addiu $sp, $sp, -304
  // 0x001e6d94: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e6d98: VU/COP2 0x7fb30030
  // 0x001e6d9c: VU/COP2 0x7fb20020
  // 0x001e6da0: VU/COP2 0x7fb10010
  // 0x001e6da4: VU/COP2 0x7fb00000
  // 0x001e6da8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001e6dac: lw $v1, -28608($gp)
  // 0x001e6db0: addiu $v1, $v1, 112
  // 0x001e6db4: unknown op=0x36 raw=0xd8640000
  // 0x001e6db8: unknown op=0x36 raw=0xd8650010
  // 0x001e6dbc: unknown op=0x36 raw=0xd8660020
  // 0x001e6dc0: unknown op=0x36 raw=0xd8670030
  // 0x001e6dc4: addiu $v1, $zero, 328
  // 0x001e6dc8: sw $v1, 224($sp)
  // 0x001e6dcc: addiu $v1, $zero, 1032
}
