// Tenchu Wrath of Heaven PS2 - FUN_001E0AA0 size 64
int FUN_001E0AA0(){
  // 0x001e0aa0: addiu $sp, $sp, -320
  // 0x001e0aa4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e0aa8: VU/COP2 0x7fb30030
  // 0x001e0aac: VU/COP2 0x7fb20020
  // 0x001e0ab0: VU/COP2 0x7fb10010
  // 0x001e0ab4: VU/COP2 0x7fb00000
  // 0x001e0ab8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001e0abc: lw $v1, -28608($gp)
  // 0x001e0ac0: addiu $v1, $v1, 112
  // 0x001e0ac4: unknown op=0x36 raw=0xd8640000
  // 0x001e0ac8: unknown op=0x36 raw=0xd8650010
  // 0x001e0acc: unknown op=0x36 raw=0xd8660020
  // 0x001e0ad0: unknown op=0x36 raw=0xd8670030
  // 0x001e0ad4: addiu $v1, $zero, 320
  // 0x001e0ad8: sw $v1, 224($sp)
  // 0x001e0adc: addiu $v1, $zero, 3080
}
