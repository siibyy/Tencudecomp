// Tenchu Wrath of Heaven PS2 - FUN_00281DD0 size 64
int FUN_00281DD0(){
  // 0x00281dd0: addiu $sp, $sp, -912
  // 0x00281dd4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00281dd8: VU/COP2 0x7fb30050
  // 0x00281ddc: VU/COP2 0x7fb20040
  // 0x00281de0: VU/COP2 0x7fb10030
  // 0x00281de4: VU/COP2 0x7fb00020
  // 0x00281de8: swc1 $f24, 16($sp) // FPU float
  // 0x00281dec: swc1 $f23, 12($sp) // FPU float
  // 0x00281df0: swc1 $f22, 8($sp) // FPU float
  // 0x00281df4: swc1 $f21, 4($sp) // FPU float
  // 0x00281df8: swc1 $f20, 0($sp) // FPU float
  // 0x00281dfc: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00281e00: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00281e04: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00281e08: addiu $v0, $s3, 32
  // 0x00281e0c: lq $t0, 608($a0) // PS2 128-bit
}
