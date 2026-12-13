// Tenchu Wrath of Heaven PS2 - FUN_001E0AA0 size 64
int FUN_001E0AA0(){
  // 0x001e0aa0: addiu $sp, $sp, -320
  // 0x001e0aa4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e0aa8: VU/COP2 0x7fb30030
  // 0x001e0aac: VU/COP2 0x7fb20020
  // 0x001e0ab0: VU/COP2 0x7fb10010
  // 0x001e0ab4: VU/COP2 0x7fb00000
  // 0x001e0ab8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001e0abc: lw $v1, -28608($gp)
  // 0x001e0ac0: addiu $v1, $v1, 112
  // 0x001e0ac4: ldc1 $f4, 0($v1) // FPU double
  // 0x001e0ac8: ldc1 $f5, 16($v1) // FPU double
  // 0x001e0acc: ldc1 $f6, 32($v1) // FPU double
  // 0x001e0ad0: ldc1 $f7, 48($v1) // FPU double
  // 0x001e0ad4: addiu $v1, $zero, 320
  // 0x001e0ad8: sw $v1, 224($sp)
  // 0x001e0adc: addiu $v1, $zero, 3080
}
