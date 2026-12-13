// Tenchu Wrath of Heaven PS2 - FUN_00333F00 size 64
int FUN_00333F00(){
  // 0x00333f00: addiu $sp, $sp, -160
  // 0x00333f04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00333f08: VU/COP2 0x7fb30030
  // 0x00333f0c: VU/COP2 0x7fb20020
  // 0x00333f10: VU/COP2 0x7fb10010
  // 0x00333f14: VU/COP2 0x7fb00000
  // 0x00333f18: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00333f1c: lw $v1, -28608($gp)
  // 0x00333f20: addiu $v1, $v1, 112
  // 0x00333f24: ldc1 $f4, 0($v1) // FPU double
  // 0x00333f28: ldc1 $f5, 16($v1) // FPU double
  // 0x00333f2c: ldc1 $f6, 32($v1) // FPU double
  // 0x00333f30: ldc1 $f7, 48($v1) // FPU double
  // 0x00333f34: addiu $v1, $zero, 72
  // 0x00333f38: sw $v1, 100($sp)
  // 0x00333f3c: daddu $s2, $zero, $zero // 64-bit PS2
}
