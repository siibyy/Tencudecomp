// Tenchu Wrath of Heaven PS2 - FUN_00341C00 size 64
int FUN_00341C00(){
  // 0x00341c00: addiu $sp, $sp, -320
  // 0x00341c04: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00341c08: VU/COP2 0x7fb40040
  // 0x00341c0c: VU/COP2 0x7fb30030
  // 0x00341c10: VU/COP2 0x7fb20020
  // 0x00341c14: VU/COP2 0x7fb10010
  // 0x00341c18: VU/COP2 0x7fb00000
  // 0x00341c1c: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x00341c20: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x00341c24: lw $v1, -28608($gp)
  // 0x00341c28: addiu $v1, $v1, 112
  // 0x00341c2c: ldc1 $f4, 0($v1) // FPU double
  // 0x00341c30: ldc1 $f5, 16($v1) // FPU double
  // 0x00341c34: ldc1 $f6, 32($v1) // FPU double
  // 0x00341c38: ldc1 $f7, 48($v1) // FPU double
  // 0x00341c3c: addiu $v1, $zero, 328
}
