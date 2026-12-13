// Tenchu Wrath of Heaven PS2 - FUN_001C0E60 size 64
int FUN_001C0E60(){
  // 0x001c0e60: addiu $sp, $sp, -304
  // 0x001c0e64: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001c0e68: VU/COP2 0x7fb30030
  // 0x001c0e6c: VU/COP2 0x7fb20020
  // 0x001c0e70: VU/COP2 0x7fb10010
  // 0x001c0e74: VU/COP2 0x7fb00000
  // 0x001c0e78: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001c0e7c: lw $v1, -28608($gp)
  // 0x001c0e80: addiu $v1, $v1, 112
  // 0x001c0e84: ldc1 $f4, 0($v1) // FPU double
  // 0x001c0e88: ldc1 $f5, 16($v1) // FPU double
  // 0x001c0e8c: ldc1 $f6, 32($v1) // FPU double
  // 0x001c0e90: ldc1 $f7, 48($v1) // FPU double
  // 0x001c0e94: addiu $v1, $zero, 328
  // 0x001c0e98: sw $v1, 224($sp)
  // 0x001c0e9c: addiu $v1, $zero, 1032
}
