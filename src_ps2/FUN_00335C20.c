// Tenchu Wrath of Heaven PS2 - FUN_00335C20 size 64
int FUN_00335C20(){
  // 0x00335c20: addiu $sp, $sp, -368
  // 0x00335c24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00335c28: VU/COP2 0x7fb20020
  // 0x00335c2c: VU/COP2 0x7fb10010
  // 0x00335c30: VU/COP2 0x7fb00000
  // 0x00335c34: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00335c38: lw $v1, -28608($gp)
  // 0x00335c3c: addiu $v1, $v1, 112
  // 0x00335c40: ldc1 $f4, 0($v1) // FPU double
  // 0x00335c44: ldc1 $f5, 16($v1) // FPU double
  // 0x00335c48: ldc1 $f6, 32($v1) // FPU double
  // 0x00335c4c: ldc1 $f7, 48($v1) // FPU double
  // 0x00335c50: addiu $v1, $zero, 320
  // 0x00335c54: sw $v1, 208($sp)
  // 0x00335c58: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00335c5c: beq $zero, $zero, -> 0x00335e4c
}
