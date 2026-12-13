// Tenchu Wrath of Heaven PS2 - FUN_0035BA10 size 64
int FUN_0035BA10(){
  // 0x0035ba10: addiu $sp, $sp, -368
  // 0x0035ba14: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0035ba18: VU/COP2 0x7fb20020
  // 0x0035ba1c: VU/COP2 0x7fb10010
  // 0x0035ba20: VU/COP2 0x7fb00000
  // 0x0035ba24: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0035ba28: lw $v1, -28608($gp)
  // 0x0035ba2c: addiu $v1, $v1, 112
  // 0x0035ba30: ldc1 $f4, 0($v1) // FPU double
  // 0x0035ba34: ldc1 $f5, 16($v1) // FPU double
  // 0x0035ba38: ldc1 $f6, 32($v1) // FPU double
  // 0x0035ba3c: ldc1 $f7, 48($v1) // FPU double
  // 0x0035ba40: addiu $v1, $zero, 320
  // 0x0035ba44: sw $v1, 208($sp)
  // 0x0035ba48: addiu $v1, $zero, 3080
  // 0x0035ba4c: sh $v1, 198($sp)
}
