// Tenchu Wrath of Heaven PS2 - FUN_00367C00 size 64
int FUN_00367C00(){
  // 0x00367c00: addiu $sp, $sp, -416
  // 0x00367c04: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00367c08: VU/COP2 0x7fb40040
  // 0x00367c0c: VU/COP2 0x7fb30030
  // 0x00367c10: VU/COP2 0x7fb20020
  // 0x00367c14: VU/COP2 0x7fb10010
  // 0x00367c18: VU/COP2 0x7fb00000
  // 0x00367c1c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00367c20: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00367c24: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00367c28: lw $v1, -28608($gp)
  // 0x00367c2c: addiu $v1, $v1, 112
  // 0x00367c30: ldc1 $f4, 0($v1) // FPU double
  // 0x00367c34: ldc1 $f5, 16($v1) // FPU double
  // 0x00367c38: ldc1 $f6, 32($v1) // FPU double
  // 0x00367c3c: ldc1 $f7, 48($v1) // FPU double
}
