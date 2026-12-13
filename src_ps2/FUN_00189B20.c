// Tenchu Wrath of Heaven PS2 - FUN_00189B20 size 64
int FUN_00189B20(){
  // 0x00189b20: addiu $sp, $sp, -240
  // 0x00189b24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00189b28: VU/COP2 0x7fb20020
  // 0x00189b2c: VU/COP2 0x7fb10010
  // 0x00189b30: VU/COP2 0x7fb00000
  // 0x00189b34: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00189b38: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00189b3c: lw $v1, -28608($gp)
  // 0x00189b40: addiu $v1, $v1, 112
  // 0x00189b44: ldc1 $f4, 0($v1) // FPU double
  // 0x00189b48: ldc1 $f5, 16($v1) // FPU double
  // 0x00189b4c: ldc1 $f6, 32($v1) // FPU double
  // 0x00189b50: ldc1 $f7, 48($v1) // FPU double
  // 0x00189b54: addiu $v1, $zero, 320
  // 0x00189b58: sw $v1, 208($sp)
  // 0x00189b5c: addiu $v1, $zero, 8
}
