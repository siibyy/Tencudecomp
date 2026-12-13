// Tenchu Wrath of Heaven PS2 - FUN_003469B0 size 64
int FUN_003469B0(){
  // 0x003469b0: addiu $sp, $sp, -272
  // 0x003469b4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x003469b8: VU/COP2 0x7fb40040
  // 0x003469bc: VU/COP2 0x7fb30030
  // 0x003469c0: VU/COP2 0x7fb20020
  // 0x003469c4: VU/COP2 0x7fb10010
  // 0x003469c8: VU/COP2 0x7fb00000
  // 0x003469cc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x003469d0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x003469d4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x003469d8: lw $v1, -28608($gp)
  // 0x003469dc: addiu $v1, $v1, 112
  // 0x003469e0: ldc1 $f4, 0($v1) // FPU double
  // 0x003469e4: ldc1 $f5, 16($v1) // FPU double
  // 0x003469e8: ldc1 $f6, 32($v1) // FPU double
  // 0x003469ec: ldc1 $f7, 48($v1) // FPU double
}
