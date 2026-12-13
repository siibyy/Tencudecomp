// Tenchu Wrath of Heaven PS2 - FUN_001D35A0 size 64
int FUN_001D35A0(){
  // 0x001d35a0: addiu $sp, $sp, -400
  // 0x001d35a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d35a8: VU/COP2 0x7fb20020
  // 0x001d35ac: VU/COP2 0x7fb10010
  // 0x001d35b0: VU/COP2 0x7fb00000
  // 0x001d35b4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001d35b8: addiu $v1, $sp, 256
  // 0x001d35bc: unknown op=0x3e raw=0xf8600000
  // 0x001d35c0: addiu $v1, $zero, 320
  // 0x001d35c4: sw $v1, 208($sp)
  // 0x001d35c8: addiu $v1, $zero, 8
  // 0x001d35cc: unknown op=0x29 raw=0xa7a300ca
  // 0x001d35d0: unknown op=0x29 raw=0xa7a300c2
  // 0x001d35d4: unknown op=0x21 raw=0x87a300c2
  // 0x001d35d8: addiu $v1, $v1, 496
  // 0x001d35dc: unknown op=0x29 raw=0xa7a300ce
}
