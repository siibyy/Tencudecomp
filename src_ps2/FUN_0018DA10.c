// Tenchu Wrath of Heaven PS2 - FUN_0018DA10 size 64
int FUN_0018DA10(){
  // 0x0018da10: addiu $sp, $sp, -240
  // 0x0018da14: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018da18: VU/COP2 0x7fb20020
  // 0x0018da1c: VU/COP2 0x7fb10010
  // 0x0018da20: VU/COP2 0x7fb00000
  // 0x0018da24: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0018da28: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0018da2c: lw $v1, -28608($gp)
  // 0x0018da30: addiu $v1, $v1, 112
  // 0x0018da34: ldc1 $f4, 0($v1) // FPU double
  // 0x0018da38: ldc1 $f5, 16($v1) // FPU double
  // 0x0018da3c: ldc1 $f6, 32($v1) // FPU double
  // 0x0018da40: ldc1 $f7, 48($v1) // FPU double
  // 0x0018da44: addiu $v1, $zero, 320
  // 0x0018da48: sw $v1, 208($sp)
  // 0x0018da4c: addiu $v1, $zero, 8
}
