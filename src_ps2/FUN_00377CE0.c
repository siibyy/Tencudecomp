// Tenchu Wrath of Heaven PS2 - FUN_00377CE0 size 64
int FUN_00377CE0(){
  // 0x00377ce0: addiu $sp, $sp, -240
  // 0x00377ce4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00377ce8: VU/COP2 0x7fb20020
  // 0x00377cec: VU/COP2 0x7fb10010
  // 0x00377cf0: VU/COP2 0x7fb00000
  // 0x00377cf4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00377cf8: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00377cfc: lw $v1, -28608($gp)
  // 0x00377d00: addiu $v1, $v1, 112
  // 0x00377d04: ldc1 $f4, 0($v1) // FPU double
  // 0x00377d08: ldc1 $f5, 16($v1) // FPU double
  // 0x00377d0c: ldc1 $f6, 32($v1) // FPU double
  // 0x00377d10: ldc1 $f7, 48($v1) // FPU double
  // 0x00377d14: addiu $v1, $zero, 320
  // 0x00377d18: sw $v1, 208($sp)
  // 0x00377d1c: daddu $s0, $zero, $zero // 64-bit PS2
}
