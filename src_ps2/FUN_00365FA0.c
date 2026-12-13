// Tenchu Wrath of Heaven PS2 - FUN_00365FA0 size 64
int FUN_00365FA0(){
  // 0x00365fa0: addiu $sp, $sp, -416
  // 0x00365fa4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00365fa8: VU/COP2 0x7fb40040
  // 0x00365fac: VU/COP2 0x7fb30030
  // 0x00365fb0: VU/COP2 0x7fb20020
  // 0x00365fb4: VU/COP2 0x7fb10010
  // 0x00365fb8: VU/COP2 0x7fb00000
  // 0x00365fbc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00365fc0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00365fc4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00365fc8: lw $v1, -28608($gp)
  // 0x00365fcc: addiu $v1, $v1, 112
  // 0x00365fd0: ldc1 $f4, 0($v1) // FPU double
  // 0x00365fd4: ldc1 $f5, 16($v1) // FPU double
  // 0x00365fd8: ldc1 $f6, 32($v1) // FPU double
  // 0x00365fdc: ldc1 $f7, 48($v1) // FPU double
}
