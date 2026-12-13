// Tenchu Wrath of Heaven PS2 - FUN_0019C920 size 64
int FUN_0019C920(){
  // 0x0019c920: addiu $sp, $sp, -256
  // 0x0019c924: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0019c928: VU/COP2 0x7fb30030
  // 0x0019c92c: VU/COP2 0x7fb20020
  // 0x0019c930: VU/COP2 0x7fb10010
  // 0x0019c934: VU/COP2 0x7fb00000
  // 0x0019c938: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0019c93c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0019c940: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0019c944: lw $v1, -28608($gp)
  // 0x0019c948: addiu $v1, $v1, 112
  // 0x0019c94c: ldc1 $f4, 0($v1) // FPU double
  // 0x0019c950: ldc1 $f5, 16($v1) // FPU double
  // 0x0019c954: ldc1 $f6, 32($v1) // FPU double
  // 0x0019c958: ldc1 $f7, 48($v1) // FPU double
  // 0x0019c95c: addiu $v1, $zero, 320
}
