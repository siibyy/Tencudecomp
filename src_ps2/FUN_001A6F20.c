// Tenchu Wrath of Heaven PS2 - FUN_001A6F20 size 64
int FUN_001A6F20(){
  // 0x001a6f20: addiu $sp, $sp, -240
  // 0x001a6f24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a6f28: VU/COP2 0x7fb20020
  // 0x001a6f2c: VU/COP2 0x7fb10010
  // 0x001a6f30: VU/COP2 0x7fb00000
  // 0x001a6f34: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a6f38: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a6f3c: lw $v1, -28608($gp)
  // 0x001a6f40: addiu $v1, $v1, 112
  // 0x001a6f44: ldc1 $f4, 0($v1) // FPU double
  // 0x001a6f48: ldc1 $f5, 16($v1) // FPU double
  // 0x001a6f4c: ldc1 $f6, 32($v1) // FPU double
  // 0x001a6f50: ldc1 $f7, 48($v1) // FPU double
  // 0x001a6f54: addiu $v1, $zero, 320
  // 0x001a6f58: sw $v1, 208($sp)
  // 0x001a6f5c: addiu $v1, $zero, 520
}
