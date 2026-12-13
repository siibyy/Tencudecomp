// Tenchu Wrath of Heaven PS2 - FUN_001BE2E0 size 64
int FUN_001BE2E0(){
  // 0x001be2e0: addiu $sp, $sp, -320
  // 0x001be2e4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001be2e8: VU/COP2 0x7fb40040
  // 0x001be2ec: VU/COP2 0x7fb30030
  // 0x001be2f0: VU/COP2 0x7fb20020
  // 0x001be2f4: VU/COP2 0x7fb10010
  // 0x001be2f8: VU/COP2 0x7fb00000
  // 0x001be2fc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x001be300: lw $v1, -28608($gp)
  // 0x001be304: addiu $v1, $v1, 112
  // 0x001be308: ldc1 $f4, 0($v1) // FPU double
  // 0x001be30c: ldc1 $f5, 16($v1) // FPU double
  // 0x001be310: ldc1 $f6, 32($v1) // FPU double
  // 0x001be314: ldc1 $f7, 48($v1) // FPU double
  // 0x001be318: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001be31c: beq $zero, $zero, -> 0x001be6d4
}
