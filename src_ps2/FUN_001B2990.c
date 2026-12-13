// Tenchu Wrath of Heaven PS2 - FUN_001B2990 size 64
int FUN_001B2990(){
  // 0x001b2990: addiu $sp, $sp, -240
  // 0x001b2994: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b2998: VU/COP2 0x7fb20020
  // 0x001b299c: VU/COP2 0x7fb10010
  // 0x001b29a0: VU/COP2 0x7fb00000
  // 0x001b29a4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001b29a8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001b29ac: lw $v1, -28608($gp)
  // 0x001b29b0: addiu $v1, $v1, 112
  // 0x001b29b4: unknown op=0x36 raw=0xd8640000
  // 0x001b29b8: unknown op=0x36 raw=0xd8650010
  // 0x001b29bc: unknown op=0x36 raw=0xd8660020
  // 0x001b29c0: unknown op=0x36 raw=0xd8670030
  // 0x001b29c4: addiu $v1, $zero, 320
  // 0x001b29c8: sw $v1, 208($sp)
  // 0x001b29cc: addiu $v1, $zero, 2056
}
