// Tenchu Wrath of Heaven PS2 - FUN_0019B3F0 size 64
int FUN_0019B3F0(){
  // 0x0019b3f0: addiu $sp, $sp, -336
  // 0x0019b3f4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0019b3f8: VU/COP2 0x7fb50050
  // 0x0019b3fc: VU/COP2 0x7fb40040
  // 0x0019b400: VU/COP2 0x7fb30030
  // 0x0019b404: VU/COP2 0x7fb20020
  // 0x0019b408: VU/COP2 0x7fb10010
  // 0x0019b40c: VU/COP2 0x7fb00000
  // 0x0019b410: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0019b414: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0019b418: daddu $s5, $a2, $zero // 64-bit PS2
  // 0x0019b41c: lw $v1, -28608($gp)
  // 0x0019b420: addiu $v1, $v1, 112
  // 0x0019b424: ldc1 $f4, 0($v1) // FPU double
  // 0x0019b428: ldc1 $f5, 16($v1) // FPU double
  // 0x0019b42c: ldc1 $f6, 32($v1) // FPU double
}
