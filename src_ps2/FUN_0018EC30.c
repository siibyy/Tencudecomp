// Tenchu Wrath of Heaven PS2 - FUN_0018EC30 size 64
int FUN_0018EC30(){
  // 0x0018ec30: addiu $sp, $sp, -256
  // 0x0018ec34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0018ec38: VU/COP2 0x7fb30030
  // 0x0018ec3c: VU/COP2 0x7fb20020
  // 0x0018ec40: VU/COP2 0x7fb10010
  // 0x0018ec44: VU/COP2 0x7fb00000
  // 0x0018ec48: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0018ec4c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0018ec50: lw $v1, -28608($gp)
  // 0x0018ec54: addiu $v1, $v1, 112
  // 0x0018ec58: ldc1 $f4, 0($v1) // FPU double
  // 0x0018ec5c: ldc1 $f5, 16($v1) // FPU double
  // 0x0018ec60: ldc1 $f6, 32($v1) // FPU double
  // 0x0018ec64: ldc1 $f7, 48($v1) // FPU double
  // 0x0018ec68: addiu $v1, $zero, 320
  // 0x0018ec6c: sw $v1, 224($sp)
}
