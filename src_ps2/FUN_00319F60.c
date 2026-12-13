// Tenchu Wrath of Heaven PS2 - FUN_00319F60 size 64
int FUN_00319F60(){
  // 0x00319f60: sw $a1, 168($a0)
  // 0x00319f64: lhu $v1, 800($a1)
  // 0x00319f68: sh $v1, 180($a0)
  // 0x00319f6c: lw $v1, 160($a0)
  // 0x00319f70: ori $v1, $v1, 0x0020
  // 0x00319f74: sw $v1, 160($a0)
  // 0x00319f78: sh $zero, 164($a0)
  // 0x00319f7c: jr $ra
  // 0x00319f80: nop
  // 0x00319f84: nop
  // 0x00319f88: nop
  // 0x00319f8c: nop
  // 0x00319f90: addiu $sp, $sp, -64
  // 0x00319f94: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00319f98: VU/COP2 0x7fb20020
  // 0x00319f9c: VU/COP2 0x7fb10010
}
