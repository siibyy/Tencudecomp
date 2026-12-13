// Tenchu Wrath of Heaven PS2 - FUN_0033A2C0 size 64
int FUN_0033A2C0(){
  // 0x0033a2c0: addiu $sp, $sp, -272
  // 0x0033a2c4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0033a2c8: VU/COP2 0x7fb40040
  // 0x0033a2cc: VU/COP2 0x7fb30030
  // 0x0033a2d0: VU/COP2 0x7fb20020
  // 0x0033a2d4: VU/COP2 0x7fb10010
  // 0x0033a2d8: VU/COP2 0x7fb00000
  // 0x0033a2dc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0033a2e0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0033a2e4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0033a2e8: lw $v1, -28608($gp)
  // 0x0033a2ec: addiu $v1, $v1, 112
  // 0x0033a2f0: ldc1 $f4, 0($v1) // FPU double
  // 0x0033a2f4: ldc1 $f5, 16($v1) // FPU double
  // 0x0033a2f8: ldc1 $f6, 32($v1) // FPU double
  // 0x0033a2fc: ldc1 $f7, 48($v1) // FPU double
}
