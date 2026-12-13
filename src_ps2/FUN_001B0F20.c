// Tenchu Wrath of Heaven PS2 - FUN_001B0F20 size 64
int FUN_001B0F20(){
  // 0x001b0f20: addiu $sp, $sp, -320
  // 0x001b0f24: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001b0f28: VU/COP2 0x7fb40040
  // 0x001b0f2c: VU/COP2 0x7fb30030
  // 0x001b0f30: VU/COP2 0x7fb20020
  // 0x001b0f34: VU/COP2 0x7fb10010
  // 0x001b0f38: VU/COP2 0x7fb00000
  // 0x001b0f3c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x001b0f40: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001b0f44: lw $v1, -28608($gp)
  // 0x001b0f48: addiu $v1, $v1, 112
  // 0x001b0f4c: ldc1 $f4, 0($v1) // FPU double
  // 0x001b0f50: ldc1 $f5, 16($v1) // FPU double
  // 0x001b0f54: ldc1 $f6, 32($v1) // FPU double
  // 0x001b0f58: ldc1 $f7, 48($v1) // FPU double
  // 0x001b0f5c: addiu $v1, $zero, 328
}
