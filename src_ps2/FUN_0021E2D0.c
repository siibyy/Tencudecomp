// Tenchu Wrath of Heaven PS2 - FUN_0021E2D0 size 64
int FUN_0021E2D0(){
  // 0x0021e2d0: addiu $sp, $sp, -112
  // 0x0021e2d4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0021e2d8: VU/COP2 0x7fb30040
  // 0x0021e2dc: VU/COP2 0x7fb20030
  // 0x0021e2e0: VU/COP2 0x7fb10020
  // 0x0021e2e4: VU/COP2 0x7fb00010
  // 0x0021e2e8: swc1 $f20, 0($sp) // FPU float
  // 0x0021e2ec: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0021e2f0: COP1 FPU 0x46006506 // hitung 3D
  // 0x0021e2f4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0021e2f8: lui $v0, 0x003b
  // 0x0021e2fc: addiu $v0, $v0, -384
  // 0x0021e300: addiu $v1, $sp, 96
  // 0x0021e304: lq $v0, 0($v0) // PS2 128-bit
  // 0x0021e308: VU/COP2 0x7c620000
  // 0x0021e30c: daddu $s1, $zero, $zero // 64-bit PS2
}
