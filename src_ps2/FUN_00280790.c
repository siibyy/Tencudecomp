// Tenchu Wrath of Heaven PS2 - FUN_00280790 size 64
int FUN_00280790(){
  // 0x00280790: addiu $sp, $sp, -384
  // 0x00280794: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00280798: VU/COP2 0x7fb30030
  // 0x0028079c: VU/COP2 0x7fb20020
  // 0x002807a0: VU/COP2 0x7fb10010
  // 0x002807a4: VU/COP2 0x7fb00000
  // 0x002807a8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002807ac: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002807b0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002807b4: addiu $v0, $sp, 320
  // 0x002807b8: lq $t0, 32($a0) // PS2 128-bit
  // 0x002807bc: VU/COP2 0x7c480000
  // 0x002807c0: addiu $v0, $sp, 336
  // 0x002807c4: lq $t0, 624($a0) // PS2 128-bit
  // 0x002807c8: VU/COP2 0x7c480000
  // 0x002807cc: addiu $v0, $sp, 368
}
