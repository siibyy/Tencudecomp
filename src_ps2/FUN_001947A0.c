// Tenchu Wrath of Heaven PS2 - FUN_001947A0 size 64
int FUN_001947A0(){
  // 0x001947a0: addiu $sp, $sp, -416
  // 0x001947a4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x001947a8: VU/COP2 0x7fb30050
  // 0x001947ac: VU/COP2 0x7fb20040
  // 0x001947b0: VU/COP2 0x7fb10030
  // 0x001947b4: VU/COP2 0x7fb00020
  // 0x001947b8: swc1 $f26, 24($sp) // FPU float
  // 0x001947bc: swc1 $f25, 20($sp) // FPU float
  // 0x001947c0: swc1 $f24, 16($sp) // FPU float
  // 0x001947c4: swc1 $f23, 12($sp) // FPU float
  // 0x001947c8: swc1 $f22, 8($sp) // FPU float
  // 0x001947cc: swc1 $f21, 4($sp) // FPU float
  // 0x001947d0: swc1 $f20, 0($sp) // FPU float
  // 0x001947d4: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001947d8: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001947dc: lw $s0, 32($a0)
}
