// Tenchu Wrath of Heaven PS2 - FUN_0019B7B0 size 64
int FUN_0019B7B0(){
  // 0x0019b7b0: addiu $sp, $sp, -256
  // 0x0019b7b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0019b7b8: VU/COP2 0x7fb30030
  // 0x0019b7bc: VU/COP2 0x7fb20020
  // 0x0019b7c0: VU/COP2 0x7fb10010
  // 0x0019b7c4: VU/COP2 0x7fb00000
  // 0x0019b7c8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0019b7cc: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0019b7d0: lw $v1, -28608($gp)
  // 0x0019b7d4: addiu $v1, $v1, 112
  // 0x0019b7d8: ldc1 $f4, 0($v1) // FPU double
  // 0x0019b7dc: ldc1 $f5, 16($v1) // FPU double
  // 0x0019b7e0: ldc1 $f6, 32($v1) // FPU double
  // 0x0019b7e4: ldc1 $f7, 48($v1) // FPU double
  // 0x0019b7e8: addiu $v1, $zero, 320
  // 0x0019b7ec: sw $v1, 224($sp)
}
