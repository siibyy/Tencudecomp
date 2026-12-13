// Tenchu Wrath of Heaven PS2 - FUN_00155830 size 64
int FUN_00155830(){
  // 0x00155830: addiu $sp, $sp, -64
  // 0x00155834: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00155838: VU/COP2 0x7fb00020
  // 0x0015583c: swc1 $f25, 20($sp) // FPU float
  // 0x00155840: swc1 $f24, 16($sp) // FPU float
  // 0x00155844: swc1 $f23, 12($sp) // FPU float
  // 0x00155848: swc1 $f22, 8($sp) // FPU float
  // 0x0015584c: swc1 $f21, 4($sp) // FPU float
  // 0x00155850: swc1 $f20, 0($sp) // FPU float
  // 0x00155854: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00155858: lwc2 $vf20, 0($a1) // VU PS2
  // 0x0015585c: lwc2 $vf21, 16($a1) // VU PS2
  // 0x00155860: lwc2 $vf22, 32($a1) // VU PS2
  // 0x00155864: lwc2 $vf1, 4($a1) // VU PS2
  // 0x00155868: lwc2 $vf24, 20($a1) // VU PS2
  // 0x0015586c: lwc2 $vf2, 8($a1) // VU PS2
}
