// Tenchu Wrath of Heaven PS2 - FUN_001E2CF0 size 64
int FUN_001E2CF0(){
  // 0x001e2cf0: addiu $sp, $sp, -320
  // 0x001e2cf4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001e2cf8: VU/COP2 0x7fb40040
  // 0x001e2cfc: VU/COP2 0x7fb30030
  // 0x001e2d00: VU/COP2 0x7fb20020
  // 0x001e2d04: VU/COP2 0x7fb10010
  // 0x001e2d08: VU/COP2 0x7fb00000
  // 0x001e2d0c: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x001e2d10: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x001e2d14: lw $v1, -28608($gp)
  // 0x001e2d18: addiu $v1, $v1, 112
  // 0x001e2d1c: ldc1 $f4, 0($v1) // FPU double
  // 0x001e2d20: ldc1 $f5, 16($v1) // FPU double
  // 0x001e2d24: ldc1 $f6, 32($v1) // FPU double
  // 0x001e2d28: ldc1 $f7, 48($v1) // FPU double
  // 0x001e2d2c: addiu $v1, $zero, 328
}
