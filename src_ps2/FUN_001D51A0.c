// Tenchu Wrath of Heaven PS2 - FUN_001D51A0 size 64
int FUN_001D51A0(){
  // 0x001d51a0: addiu $sp, $sp, -240
  // 0x001d51a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d51a8: VU/COP2 0x7fb20020
  // 0x001d51ac: VU/COP2 0x7fb10010
  // 0x001d51b0: VU/COP2 0x7fb00000
  // 0x001d51b4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001d51b8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001d51bc: lw $v1, -28608($gp)
  // 0x001d51c0: addiu $v1, $v1, 112
  // 0x001d51c4: ldc1 $f4, 0($v1) // FPU double
  // 0x001d51c8: ldc1 $f5, 16($v1) // FPU double
  // 0x001d51cc: ldc1 $f6, 32($v1) // FPU double
  // 0x001d51d0: ldc1 $f7, 48($v1) // FPU double
  // 0x001d51d4: addiu $v1, $zero, 320
  // 0x001d51d8: sw $v1, 208($sp)
  // 0x001d51dc: addiu $v1, $zero, 8
}
