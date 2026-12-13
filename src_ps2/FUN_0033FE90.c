// Tenchu Wrath of Heaven PS2 - FUN_0033FE90 size 64
int FUN_0033FE90(){
  // 0x0033fe90: addiu $sp, $sp, -240
  // 0x0033fe94: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0033fe98: VU/COP2 0x7fb20020
  // 0x0033fe9c: VU/COP2 0x7fb10010
  // 0x0033fea0: VU/COP2 0x7fb00000
  // 0x0033fea4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0033fea8: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0033feac: lw $v1, -28608($gp)
  // 0x0033feb0: addiu $v1, $v1, 112
  // 0x0033feb4: ldc1 $f4, 0($v1) // FPU double
  // 0x0033feb8: ldc1 $f5, 16($v1) // FPU double
  // 0x0033febc: ldc1 $f6, 32($v1) // FPU double
  // 0x0033fec0: ldc1 $f7, 48($v1) // FPU double
  // 0x0033fec4: addiu $v1, $zero, 320
  // 0x0033fec8: sw $v1, 208($sp)
  // 0x0033fecc: addiu $v1, $zero, 2056
}
