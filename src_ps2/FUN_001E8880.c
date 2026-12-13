// Tenchu Wrath of Heaven PS2 - FUN_001E8880 size 64
int FUN_001E8880(){
  // 0x001e8880: addiu $sp, $sp, -304
  // 0x001e8884: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e8888: VU/COP2 0x7fb30030
  // 0x001e888c: VU/COP2 0x7fb20020
  // 0x001e8890: VU/COP2 0x7fb10010
  // 0x001e8894: VU/COP2 0x7fb00000
  // 0x001e8898: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001e889c: lw $v1, -28608($gp)
  // 0x001e88a0: addiu $v1, $v1, 112
  // 0x001e88a4: ldc1 $f4, 0($v1) // FPU double
  // 0x001e88a8: ldc1 $f5, 16($v1) // FPU double
  // 0x001e88ac: ldc1 $f6, 32($v1) // FPU double
  // 0x001e88b0: ldc1 $f7, 48($v1) // FPU double
  // 0x001e88b4: addiu $v1, $zero, 328
  // 0x001e88b8: sw $v1, 224($sp)
  // 0x001e88bc: addiu $v1, $zero, 1032
}
