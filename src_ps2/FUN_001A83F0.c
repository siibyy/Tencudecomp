// Tenchu Wrath of Heaven PS2 - FUN_001A83F0 size 64
int FUN_001A83F0(){
  // 0x001a83f0: addiu $sp, $sp, -240
  // 0x001a83f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a83f8: VU/COP2 0x7fb20020
  // 0x001a83fc: VU/COP2 0x7fb10010
  // 0x001a8400: VU/COP2 0x7fb00000
  // 0x001a8404: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a8408: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a840c: lw $v1, -28608($gp)
  // 0x001a8410: addiu $v1, $v1, 112
  // 0x001a8414: ldc1 $f4, 0($v1) // FPU double
  // 0x001a8418: ldc1 $f5, 16($v1) // FPU double
  // 0x001a841c: ldc1 $f6, 32($v1) // FPU double
  // 0x001a8420: ldc1 $f7, 48($v1) // FPU double
  // 0x001a8424: addiu $v1, $zero, 328
  // 0x001a8428: sw $v1, 208($sp)
  // 0x001a842c: addiu $v1, $zero, 1544
}
