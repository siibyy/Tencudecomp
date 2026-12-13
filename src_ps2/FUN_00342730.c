// Tenchu Wrath of Heaven PS2 - FUN_00342730 size 64
int FUN_00342730(){
  // 0x00342730: addiu $sp, $sp, -320
  // 0x00342734: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00342738: VU/COP2 0x7fb40040
  // 0x0034273c: VU/COP2 0x7fb30030
  // 0x00342740: VU/COP2 0x7fb20020
  // 0x00342744: VU/COP2 0x7fb10010
  // 0x00342748: VU/COP2 0x7fb00000
  // 0x0034274c: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x00342750: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x00342754: lw $v1, -28608($gp)
  // 0x00342758: addiu $v1, $v1, 112
  // 0x0034275c: ldc1 $f4, 0($v1) // FPU double
  // 0x00342760: ldc1 $f5, 16($v1) // FPU double
  // 0x00342764: ldc1 $f6, 32($v1) // FPU double
  // 0x00342768: ldc1 $f7, 48($v1) // FPU double
  // 0x0034276c: addiu $v1, $zero, 328
}
