// Tenchu Wrath of Heaven PS2 - FUN_001525D0 size 64
int FUN_001525D0(){
  // 0x001525d0: addiu $sp, $sp, -192
  // 0x001525d4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001525d8: VU/COP2 0x7fb30040
  // 0x001525dc: VU/COP2 0x7fb20030
  // 0x001525e0: VU/COP2 0x7fb10020
  // 0x001525e4: VU/COP2 0x7fb00010
  // 0x001525e8: swc1 $f21, 4($sp) // FPU float
  // 0x001525ec: swc1 $f20, 0($sp) // FPU float
  // 0x001525f0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001525f4: COP1 FPU 0x46006546 // hitung 3D
  // 0x001525f8: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x001525fc: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x00152600: daddu $s0, $t2, $zero // 64-bit PS2
  // 0x00152604: lq $t0, 0($t0) // PS2 128-bit
  // 0x00152608: VU/COP2 0x7cc80000
  // 0x0015260c: lq $t0, 0($t1) // PS2 128-bit
}
