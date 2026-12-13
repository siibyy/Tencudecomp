// Tenchu Wrath of Heaven PS2 - FUN_0018B5A0 size 64
int FUN_0018B5A0(){
  // 0x0018b5a0: addiu $sp, $sp, -240
  // 0x0018b5a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018b5a8: VU/COP2 0x7fb20020
  // 0x0018b5ac: VU/COP2 0x7fb10010
  // 0x0018b5b0: VU/COP2 0x7fb00000
  // 0x0018b5b4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0018b5b8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0018b5bc: lw $v1, -28608($gp)
  // 0x0018b5c0: addiu $v1, $v1, 112
  // 0x0018b5c4: ldc1 $f4, 0($v1) // FPU double
  // 0x0018b5c8: ldc1 $f5, 16($v1) // FPU double
  // 0x0018b5cc: ldc1 $f6, 32($v1) // FPU double
  // 0x0018b5d0: ldc1 $f7, 48($v1) // FPU double
  // 0x0018b5d4: addiu $v1, $zero, 320
  // 0x0018b5d8: sw $v1, 208($sp)
  // 0x0018b5dc: addiu $v1, $zero, 520
}
