// Tenchu Wrath of Heaven PS2 - FUN_001D35A0 size 64
int FUN_001D35A0(){
  // 0x001d35a0: addiu $sp, $sp, -400
  // 0x001d35a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d35a8: VU/COP2 0x7fb20020
  // 0x001d35ac: VU/COP2 0x7fb10010
  // 0x001d35b0: VU/COP2 0x7fb00000
  // 0x001d35b4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001d35b8: addiu $v1, $sp, 256
  // 0x001d35bc: lwu $zero, 0($v1) // PS2 LWU
  // 0x001d35c0: addiu $v1, $zero, 320
  // 0x001d35c4: sw $v1, 208($sp)
  // 0x001d35c8: addiu $v1, $zero, 8
  // 0x001d35cc: sh $v1, 202($sp)
  // 0x001d35d0: sh $v1, 194($sp)
  // 0x001d35d4: lh $v1, 194($sp)
  // 0x001d35d8: addiu $v1, $v1, 496
  // 0x001d35dc: sh $v1, 206($sp)
}
