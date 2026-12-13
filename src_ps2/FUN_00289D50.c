// Tenchu Wrath of Heaven PS2 - FUN_00289D50 size 64
int FUN_00289D50(){
  // 0x00289d50: addiu $sp, $sp, -928
  // 0x00289d54: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00289d58: VU/COP2 0x7fb30040
  // 0x00289d5c: VU/COP2 0x7fb20030
  // 0x00289d60: VU/COP2 0x7fb10020
  // 0x00289d64: VU/COP2 0x7fb00010
  // 0x00289d68: swc1 $f20, 0($sp) // FPU float
  // 0x00289d6c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00289d70: COP1 FPU 0x46006506 // hitung 3D
  // 0x00289d74: addiu $s2, $s3, 1744
  // 0x00289d78: addiu $v0, $sp, 896
  // 0x00289d7c: VU/COP2 0x7c400000
  // 0x00289d80: lw $v0, 808($a0)
  // 0x00289d84: lwc2 $vf0, 36($v0) // VU PS2
  // 0x00289d88: swc1 $f0, 64($a0) // FPU float
  // 0x00289d8c: lq $t0, 1744($a0) // PS2 128-bit
}
