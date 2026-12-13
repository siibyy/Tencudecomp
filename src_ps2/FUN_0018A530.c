// Tenchu Wrath of Heaven PS2 - FUN_0018A530 size 64
int FUN_0018A530(){
  // 0x0018a530: addiu $sp, $sp, -256
  // 0x0018a534: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0018a538: VU/COP2 0x7fb30030
  // 0x0018a53c: VU/COP2 0x7fb20020
  // 0x0018a540: VU/COP2 0x7fb10010
  // 0x0018a544: VU/COP2 0x7fb00000
  // 0x0018a548: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0018a54c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0018a550: lw $v1, -28608($gp)
  // 0x0018a554: addiu $v1, $v1, 112
  // 0x0018a558: ldc1 $f4, 0($v1) // FPU double
  // 0x0018a55c: ldc1 $f5, 16($v1) // FPU double
  // 0x0018a560: ldc1 $f6, 32($v1) // FPU double
  // 0x0018a564: ldc1 $f7, 48($v1) // FPU double
  // 0x0018a568: addiu $v1, $zero, 320
  // 0x0018a56c: sw $v1, 224($sp)
}
