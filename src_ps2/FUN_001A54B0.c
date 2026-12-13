// Tenchu Wrath of Heaven PS2 - FUN_001A54B0 size 64
int FUN_001A54B0(){
  // 0x001a54b0: addiu $sp, $sp, -240
  // 0x001a54b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a54b8: VU/COP2 0x7fb20020
  // 0x001a54bc: VU/COP2 0x7fb10010
  // 0x001a54c0: VU/COP2 0x7fb00000
  // 0x001a54c4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a54c8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a54cc: lw $v1, -28608($gp)
  // 0x001a54d0: addiu $v1, $v1, 112
  // 0x001a54d4: unknown op=0x36 raw=0xd8640000
  // 0x001a54d8: unknown op=0x36 raw=0xd8650010
  // 0x001a54dc: unknown op=0x36 raw=0xd8660020
  // 0x001a54e0: unknown op=0x36 raw=0xd8670030
  // 0x001a54e4: addiu $v1, $zero, 320
  // 0x001a54e8: sw $v1, 208($sp)
  // 0x001a54ec: addiu $v1, $zero, 1544
}
