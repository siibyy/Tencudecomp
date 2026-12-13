// Tenchu Wrath of Heaven PS2 - FUN_001D2D00 size 64
int FUN_001D2D00(){
  // 0x001d2d00: addiu $sp, $sp, -240
  // 0x001d2d04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d2d08: VU/COP2 0x7fb20020
  // 0x001d2d0c: VU/COP2 0x7fb10010
  // 0x001d2d10: VU/COP2 0x7fb00000
  // 0x001d2d14: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001d2d18: lw $v1, -28608($gp)
  // 0x001d2d1c: addiu $v1, $v1, 112
  // 0x001d2d20: ldc1 $f4, 0($v1) // FPU double
  // 0x001d2d24: ldc1 $f5, 16($v1) // FPU double
  // 0x001d2d28: ldc1 $f6, 32($v1) // FPU double
  // 0x001d2d2c: ldc1 $f7, 48($v1) // FPU double
  // 0x001d2d30: addiu $v1, $zero, 320
  // 0x001d2d34: sw $v1, 208($sp)
  // 0x001d2d38: addiu $v1, $zero, 2568
  // 0x001d2d3c: sh $v1, 198($sp)
}
