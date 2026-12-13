// Tenchu Wrath of Heaven PS2 - FUN_00151A70 size 64
int FUN_00151A70(){
  // 0x00151a70: addiu $sp, $sp, -16
  // 0x00151a74: addiu $v1, $sp, 0
  // 0x00151a78: ldc1 $f8, 0($a2) // FPU double
  // 0x00151a7c: addu $v0, $zero, $zero
  // 0x00151a80: COP2 VU 0x4a28417c // Vector Unit PS2
  // 0x00151a84: lq $a0, 0($a0) // PS2 128-bit
  // 0x00151a88: lq $a1, 0($a1) // PS2 128-bit
  // 0x00151a8c: COP2 VU 0x48284000 // Vector Unit PS2
  // 0x00151a90: addiu $a2, $a2, 16
  // 0x00151a94: MMI PS2 0x70884888
  // 0x00151a98: MMI PS2 0x71055088
  // 0x00151a9c: ldc1 $f8, 0($a2) // FPU double
  // 0x00151aa0: MMI PS2 0x712a4ca9
  // 0x00151aa4: COP2 VU 0x4a28417c // Vector Unit PS2
  // 0x00151aa8: VU/COP2 0x7c690000
  // 0x00151aac: sw $zero, 8($v1)
}
