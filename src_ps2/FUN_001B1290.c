// Tenchu Wrath of Heaven PS2 - FUN_001B1290 size 64
int FUN_001B1290(){
  // 0x001b1290: addiu $sp, $sp, -256
  // 0x001b1294: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001b1298: VU/COP2 0x7fb30030
  // 0x001b129c: VU/COP2 0x7fb20020
  // 0x001b12a0: VU/COP2 0x7fb10010
  // 0x001b12a4: VU/COP2 0x7fb00000
  // 0x001b12a8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001b12ac: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001b12b0: lw $v1, -28608($gp)
  // 0x001b12b4: addiu $v1, $v1, 112
  // 0x001b12b8: ldc1 $f4, 0($v1) // FPU double
  // 0x001b12bc: ldc1 $f5, 16($v1) // FPU double
  // 0x001b12c0: ldc1 $f6, 32($v1) // FPU double
  // 0x001b12c4: ldc1 $f7, 48($v1) // FPU double
  // 0x001b12c8: addiu $v1, $zero, 320
  // 0x001b12cc: sw $v1, 224($sp)
}
