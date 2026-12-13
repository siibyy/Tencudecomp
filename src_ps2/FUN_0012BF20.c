// Tenchu Wrath of Heaven PS2 - FUN_0012BF20 size 64
int FUN_0012BF20(){
  // 0x0012bf20: addiu $sp, $sp, -240
  // 0x0012bf24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0012bf28: VU/COP2 0x7fb20020
  // 0x0012bf2c: VU/COP2 0x7fb10010
  // 0x0012bf30: VU/COP2 0x7fb00000
  // 0x0012bf34: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0012bf38: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0012bf3c: lw $v1, -28608($gp)
  // 0x0012bf40: addiu $v1, $v1, 112
  // 0x0012bf44: ldc1 $f4, 0($v1) // FPU double
  // 0x0012bf48: ldc1 $f5, 16($v1) // FPU double
  // 0x0012bf4c: ldc1 $f6, 32($v1) // FPU double
  // 0x0012bf50: ldc1 $f7, 48($v1) // FPU double
  // 0x0012bf54: addiu $v1, $zero, 320
  // 0x0012bf58: sw $v1, 208($sp)
  // 0x0012bf5c: daddu $s0, $zero, $zero // 64-bit PS2
}
