// Tenchu Wrath of Heaven PS2 - FUN_002844C0 size 64
int FUN_002844C0(){
  // 0x002844c0: addiu $sp, $sp, -544
  // 0x002844c4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002844c8: VU/COP2 0x7fb40050
  // 0x002844cc: VU/COP2 0x7fb30040
  // 0x002844d0: VU/COP2 0x7fb20030
  // 0x002844d4: VU/COP2 0x7fb10020
  // 0x002844d8: VU/COP2 0x7fb00010
  // 0x002844dc: swc1 $f21, 4($sp) // FPU float
  // 0x002844e0: swc1 $f20, 0($sp) // FPU float
  // 0x002844e4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002844e8: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002844ec: addiu $s2, $s1, 1744
  // 0x002844f0: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x002844f4: daddu $s4, $zero, $zero // 64-bit PS2
  // 0x002844f8: jal 0x0023bf10
  // 0x002844fc: nop
}
