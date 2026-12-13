// Tenchu Wrath of Heaven PS2 - FUN_0032EB60 size 64
int FUN_0032EB60(){
  // 0x0032eb60: addiu $sp, $sp, -240
  // 0x0032eb64: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0032eb68: VU/COP2 0x7fb20020
  // 0x0032eb6c: VU/COP2 0x7fb10010
  // 0x0032eb70: VU/COP2 0x7fb00000
  // 0x0032eb74: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0032eb78: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0032eb7c: lw $v1, -28608($gp)
  // 0x0032eb80: addiu $v1, $v1, 112
  // 0x0032eb84: ldc1 $f4, 0($v1) // FPU double
  // 0x0032eb88: ldc1 $f5, 16($v1) // FPU double
  // 0x0032eb8c: ldc1 $f6, 32($v1) // FPU double
  // 0x0032eb90: ldc1 $f7, 48($v1) // FPU double
  // 0x0032eb94: addiu $v1, $zero, 320
  // 0x0032eb98: sw $v1, 208($sp)
  // 0x0032eb9c: addiu $v1, $zero, 1544
}
