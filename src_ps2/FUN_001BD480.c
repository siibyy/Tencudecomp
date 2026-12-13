// Tenchu Wrath of Heaven PS2 - FUN_001BD480 size 64
int FUN_001BD480(){
  // 0x001bd480: addiu $sp, $sp, -384
  // 0x001bd484: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001bd488: VU/COP2 0x7fb30030
  // 0x001bd48c: VU/COP2 0x7fb20020
  // 0x001bd490: VU/COP2 0x7fb10010
  // 0x001bd494: VU/COP2 0x7fb00000
  // 0x001bd498: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001bd49c: lw $v1, -28608($gp)
  // 0x001bd4a0: addiu $v1, $v1, 112
  // 0x001bd4a4: ldc1 $f4, 0($v1) // FPU double
  // 0x001bd4a8: ldc1 $f5, 16($v1) // FPU double
  // 0x001bd4ac: ldc1 $f6, 32($v1) // FPU double
  // 0x001bd4b0: ldc1 $f7, 48($v1) // FPU double
  // 0x001bd4b4: addiu $v1, $zero, 320
  // 0x001bd4b8: sw $v1, 224($sp)
  // 0x001bd4bc: addiu $v1, $zero, 1032
}
