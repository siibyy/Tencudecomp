// Tenchu Wrath of Heaven PS2 - FUN_001D6B30 size 64
int FUN_001D6B30(){
  // 0x001d6b30: addiu $sp, $sp, -384
  // 0x001d6b34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001d6b38: VU/COP2 0x7fb30030
  // 0x001d6b3c: VU/COP2 0x7fb20020
  // 0x001d6b40: VU/COP2 0x7fb10010
  // 0x001d6b44: VU/COP2 0x7fb00000
  // 0x001d6b48: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001d6b4c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001d6b50: lw $v1, -28608($gp)
  // 0x001d6b54: addiu $v1, $v1, 112
  // 0x001d6b58: unknown op=0x36 raw=0xd8640000
  // 0x001d6b5c: unknown op=0x36 raw=0xd8650010
  // 0x001d6b60: unknown op=0x36 raw=0xd8660020
  // 0x001d6b64: unknown op=0x36 raw=0xd8670030
  // 0x001d6b68: addiu $v1, $zero, 64
  // 0x001d6b6c: sw $v1, 224($sp)
}
