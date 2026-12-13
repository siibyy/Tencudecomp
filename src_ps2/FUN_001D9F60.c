// Tenchu Wrath of Heaven PS2 - FUN_001D9F60 size 64
int FUN_001D9F60(){
  // 0x001d9f60: addiu $sp, $sp, -240
  // 0x001d9f64: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d9f68: VU/COP2 0x7fb20020
  // 0x001d9f6c: VU/COP2 0x7fb10010
  // 0x001d9f70: VU/COP2 0x7fb00000
  // 0x001d9f74: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001d9f78: lw $v1, -28608($gp)
  // 0x001d9f7c: addiu $v1, $v1, 112
  // 0x001d9f80: ldc1 $f4, 0($v1) // FPU double
  // 0x001d9f84: ldc1 $f5, 16($v1) // FPU double
  // 0x001d9f88: ldc1 $f6, 32($v1) // FPU double
  // 0x001d9f8c: ldc1 $f7, 48($v1) // FPU double
  // 0x001d9f90: addiu $v1, $zero, 320
  // 0x001d9f94: sw $v1, 208($sp)
  // 0x001d9f98: addiu $v1, $zero, 2568
  // 0x001d9f9c: sh $v1, 198($sp)
}
