// Tenchu Wrath of Heaven PS2 - FUN_0012C9C0 size 64
int FUN_0012C9C0(){
  // 0x0012c9c0: addiu $sp, $sp, -368
  // 0x0012c9c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0012c9c8: VU/COP2 0x7fb20020
  // 0x0012c9cc: VU/COP2 0x7fb10010
  // 0x0012c9d0: VU/COP2 0x7fb00000
  // 0x0012c9d4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0012c9d8: lw $v1, -28608($gp)
  // 0x0012c9dc: addiu $v1, $v1, 112
  // 0x0012c9e0: ldc1 $f4, 0($v1) // FPU double
  // 0x0012c9e4: ldc1 $f5, 16($v1) // FPU double
  // 0x0012c9e8: ldc1 $f6, 32($v1) // FPU double
  // 0x0012c9ec: ldc1 $f7, 48($v1) // FPU double
  // 0x0012c9f0: addiu $v1, $zero, 320
  // 0x0012c9f4: sw $v1, 208($sp)
  // 0x0012c9f8: addiu $v1, $zero, 520
  // 0x0012c9fc: sh $v1, 198($sp)
}
