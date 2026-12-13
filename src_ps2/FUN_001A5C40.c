// Tenchu Wrath of Heaven PS2 - FUN_001A5C40 size 64
int FUN_001A5C40(){
  // 0x001a5c40: addiu $sp, $sp, -240
  // 0x001a5c44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a5c48: VU/COP2 0x7fb20020
  // 0x001a5c4c: VU/COP2 0x7fb10010
  // 0x001a5c50: VU/COP2 0x7fb00000
  // 0x001a5c54: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a5c58: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a5c5c: lw $v1, -28608($gp)
  // 0x001a5c60: addiu $v1, $v1, 112
  // 0x001a5c64: unknown op=0x36 raw=0xd8640000
  // 0x001a5c68: unknown op=0x36 raw=0xd8650010
  // 0x001a5c6c: unknown op=0x36 raw=0xd8660020
  // 0x001a5c70: unknown op=0x36 raw=0xd8670030
  // 0x001a5c74: addiu $v1, $zero, 320
  // 0x001a5c78: sw $v1, 208($sp)
  // 0x001a5c7c: addiu $v1, $zero, 1544
}
