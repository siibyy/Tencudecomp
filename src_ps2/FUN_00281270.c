// Tenchu Wrath of Heaven PS2 - FUN_00281270 size 64
int FUN_00281270(){
  // 0x00281270: addiu $sp, $sp, -144
  // 0x00281274: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00281278: VU/COP2 0x7fb50060
  // 0x0028127c: VU/COP2 0x7fb40050
  // 0x00281280: VU/COP2 0x7fb30040
  // 0x00281284: VU/COP2 0x7fb20030
  // 0x00281288: VU/COP2 0x7fb10020
  // 0x0028128c: VU/COP2 0x7fb00010
  // 0x00281290: swc1 $f21, 4($sp) // FPU float
  // 0x00281294: swc1 $f20, 0($sp) // FPU float
  // 0x00281298: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0028129c: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002812a0: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x002812a4: VU/COP2 0x7ca00070
  // 0x002812a8: lq $t0, 32($a0) // PS2 128-bit
  // 0x002812ac: VU/COP2 0x7ca80040
}
