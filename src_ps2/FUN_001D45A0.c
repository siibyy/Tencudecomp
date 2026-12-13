// Tenchu Wrath of Heaven PS2 - FUN_001D45A0 size 64
int FUN_001D45A0(){
  // 0x001d45a0: addiu $sp, $sp, -256
  // 0x001d45a4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001d45a8: VU/COP2 0x7fb30030
  // 0x001d45ac: VU/COP2 0x7fb20020
  // 0x001d45b0: VU/COP2 0x7fb10010
  // 0x001d45b4: VU/COP2 0x7fb00000
  // 0x001d45b8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001d45bc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001d45c0: lw $v1, -28608($gp)
  // 0x001d45c4: addiu $v1, $v1, 112
  // 0x001d45c8: ldc1 $f4, 0($v1) // FPU double
  // 0x001d45cc: ldc1 $f5, 16($v1) // FPU double
  // 0x001d45d0: ldc1 $f6, 32($v1) // FPU double
  // 0x001d45d4: ldc1 $f7, 48($v1) // FPU double
  // 0x001d45d8: addiu $v1, $zero, 320
  // 0x001d45dc: sw $v1, 224($sp)
}
