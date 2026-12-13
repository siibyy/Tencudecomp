// Tenchu Wrath of Heaven PS2 - FUN_0032BA80 size 64
int FUN_0032BA80(){
  // 0x0032ba80: addiu $sp, $sp, -320
  // 0x0032ba84: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0032ba88: VU/COP2 0x7fb40040
  // 0x0032ba8c: VU/COP2 0x7fb30030
  // 0x0032ba90: VU/COP2 0x7fb20020
  // 0x0032ba94: VU/COP2 0x7fb10010
  // 0x0032ba98: VU/COP2 0x7fb00000
  // 0x0032ba9c: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x0032baa0: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x0032baa4: lw $v1, -28608($gp)
  // 0x0032baa8: addiu $v1, $v1, 112
  // 0x0032baac: ldc1 $f4, 0($v1) // FPU double
  // 0x0032bab0: ldc1 $f5, 16($v1) // FPU double
  // 0x0032bab4: ldc1 $f6, 32($v1) // FPU double
  // 0x0032bab8: ldc1 $f7, 48($v1) // FPU double
  // 0x0032babc: addiu $v1, $zero, 328
}
