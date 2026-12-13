// Tenchu Wrath of Heaven PS2 - FUN_00362730 size 64
int FUN_00362730(){
  // 0x00362730: jr $ra
  // 0x00362734: nop
  // 0x00362738: nop
  // 0x0036273c: nop
  // 0x00362740: addiu $sp, $sp, -80
  // 0x00362744: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00362748: VU/COP2 0x7fb30030
  // 0x0036274c: VU/COP2 0x7fb20020
  // 0x00362750: VU/COP2 0x7fb10010
  // 0x00362754: VU/COP2 0x7fb00000
  // 0x00362758: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0036275c: unknown op=0x29 raw=0xa7808ff0
  // 0x00362760: addiu $v0, $zero, 1
  // 0x00362764: unknown op=0x29 raw=0xa7828fec
  // 0x00362768: lui $v0, 0x459c
  // 0x0036276c: ori $v0, $v0, 0x4000
}
