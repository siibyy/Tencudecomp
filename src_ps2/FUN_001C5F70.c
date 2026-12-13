// Tenchu Wrath of Heaven PS2 - FUN_001C5F70 size 64
int FUN_001C5F70(){
  // 0x001c5f70: addiu $sp, $sp, -240
  // 0x001c5f74: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c5f78: VU/COP2 0x7fb10010
  // 0x001c5f7c: VU/COP2 0x7fb00000
  // 0x001c5f80: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001c5f84: lw $v1, -28608($gp)
  // 0x001c5f88: addiu $v1, $v1, 112
  // 0x001c5f8c: ldc1 $f4, 0($v1) // FPU double
  // 0x001c5f90: ldc1 $f5, 16($v1) // FPU double
  // 0x001c5f94: ldc1 $f6, 32($v1) // FPU double
  // 0x001c5f98: ldc1 $f7, 48($v1) // FPU double
  // 0x001c5f9c: addiu $v1, $zero, 320
  // 0x001c5fa0: sw $v1, 192($sp)
  // 0x001c5fa4: addiu $v1, $zero, 1288
  // 0x001c5fa8: sh $v1, 184($sp)
  // 0x001c5fac: sh $v1, 176($sp)
}
