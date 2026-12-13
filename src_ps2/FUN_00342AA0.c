// Tenchu Wrath of Heaven PS2 - FUN_00342AA0 size 64
int FUN_00342AA0(){
  // 0x00342aa0: addiu $sp, $sp, -256
  // 0x00342aa4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00342aa8: VU/COP2 0x7fb30030
  // 0x00342aac: VU/COP2 0x7fb20020
  // 0x00342ab0: VU/COP2 0x7fb10010
  // 0x00342ab4: VU/COP2 0x7fb00000
  // 0x00342ab8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00342abc: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00342ac0: lw $v1, -28608($gp)
  // 0x00342ac4: addiu $v1, $v1, 112
  // 0x00342ac8: ldc1 $f4, 0($v1) // FPU double
  // 0x00342acc: ldc1 $f5, 16($v1) // FPU double
  // 0x00342ad0: ldc1 $f6, 32($v1) // FPU double
  // 0x00342ad4: ldc1 $f7, 48($v1) // FPU double
  // 0x00342ad8: addiu $v1, $zero, 320
  // 0x00342adc: sw $v1, 224($sp)
}
