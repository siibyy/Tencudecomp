// Tenchu Wrath of Heaven PS2 - FUN_0019DD30 size 64
int FUN_0019DD30(){
  // 0x0019dd30: addiu $sp, $sp, -240
  // 0x0019dd34: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0019dd38: VU/COP2 0x7fb20020
  // 0x0019dd3c: VU/COP2 0x7fb10010
  // 0x0019dd40: VU/COP2 0x7fb00000
  // 0x0019dd44: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0019dd48: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0019dd4c: lw $v1, -28608($gp)
  // 0x0019dd50: addiu $v1, $v1, 112
  // 0x0019dd54: ldc1 $f4, 0($v1) // FPU double
  // 0x0019dd58: ldc1 $f5, 16($v1) // FPU double
  // 0x0019dd5c: ldc1 $f6, 32($v1) // FPU double
  // 0x0019dd60: ldc1 $f7, 48($v1) // FPU double
  // 0x0019dd64: addiu $v1, $zero, 320
  // 0x0019dd68: sw $v1, 208($sp)
  // 0x0019dd6c: addiu $v1, $zero, 8
}
