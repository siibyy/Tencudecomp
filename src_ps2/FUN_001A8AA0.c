// Tenchu Wrath of Heaven PS2 - FUN_001A8AA0 size 64
int FUN_001A8AA0(){
  // 0x001a8aa0: addiu $sp, $sp, -240
  // 0x001a8aa4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a8aa8: VU/COP2 0x7fb20020
  // 0x001a8aac: VU/COP2 0x7fb10010
  // 0x001a8ab0: VU/COP2 0x7fb00000
  // 0x001a8ab4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a8ab8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a8abc: lw $v1, -28608($gp)
  // 0x001a8ac0: addiu $v1, $v1, 112
  // 0x001a8ac4: ldc1 $f4, 0($v1) // FPU double
  // 0x001a8ac8: ldc1 $f5, 16($v1) // FPU double
  // 0x001a8acc: ldc1 $f6, 32($v1) // FPU double
  // 0x001a8ad0: ldc1 $f7, 48($v1) // FPU double
  // 0x001a8ad4: addiu $v1, $zero, 328
  // 0x001a8ad8: sw $v1, 208($sp)
  // 0x001a8adc: addiu $v1, $zero, 520
}
