// Tenchu Wrath of Heaven PS2 - FUN_00334C00 size 64
int FUN_00334C00(){
  // 0x00334c00: addiu $sp, $sp, -240
  // 0x00334c04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00334c08: VU/COP2 0x7fb20020
  // 0x00334c0c: VU/COP2 0x7fb10010
  // 0x00334c10: VU/COP2 0x7fb00000
  // 0x00334c14: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00334c18: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00334c1c: lw $v1, -28608($gp)
  // 0x00334c20: addiu $v1, $v1, 112
  // 0x00334c24: ldc1 $f4, 0($v1) // FPU double
  // 0x00334c28: ldc1 $f5, 16($v1) // FPU double
  // 0x00334c2c: ldc1 $f6, 32($v1) // FPU double
  // 0x00334c30: ldc1 $f7, 48($v1) // FPU double
  // 0x00334c34: addiu $v1, $zero, 320
  // 0x00334c38: sw $v1, 208($sp)
  // 0x00334c3c: addiu $v1, $zero, 520
}
