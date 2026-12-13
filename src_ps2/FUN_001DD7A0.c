// Tenchu Wrath of Heaven PS2 - FUN_001DD7A0 size 64
int FUN_001DD7A0(){
  // 0x001dd7a0: addiu $sp, $sp, -272
  // 0x001dd7a4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001dd7a8: VU/COP2 0x7fb20030
  // 0x001dd7ac: VU/COP2 0x7fb10020
  // 0x001dd7b0: VU/COP2 0x7fb00010
  // 0x001dd7b4: swc1 $f20, 0($sp) // FPU float
  // 0x001dd7b8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001dd7bc: addiu $s0, $s2, 132
  // 0x001dd7c0: lw $v1, -28608($gp)
  // 0x001dd7c4: addiu $v1, $v1, 112
  // 0x001dd7c8: ldc1 $f4, 0($v1) // FPU double
  // 0x001dd7cc: ldc1 $f5, 16($v1) // FPU double
  // 0x001dd7d0: ldc1 $f6, 32($v1) // FPU double
  // 0x001dd7d4: ldc1 $f7, 48($v1) // FPU double
  // 0x001dd7d8: addiu $v1, $zero, 320
  // 0x001dd7dc: sw $v1, 224($sp)
}
