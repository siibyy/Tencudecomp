// Tenchu Wrath of Heaven PS2 - FUN_001521B0 size 64
int FUN_001521B0(){
  // 0x001521b0: addiu $sp, $sp, -64
  // 0x001521b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001521b8: VU/COP2 0x7fb10020
  // 0x001521bc: VU/COP2 0x7fb00010
  // 0x001521c0: swc1 $f21, 4($sp) // FPU float
  // 0x001521c4: swc1 $f20, 0($sp) // FPU float
  // 0x001521c8: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001521cc: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001521d0: COP1 FPU 0x46006546 // hitung 3D
  // 0x001521d4: jal 0x0011e1e0
  // 0x001521d8: nop
  // 0x001521dc: COP1 FPU 0x46000506 // hitung 3D
  // 0x001521e0: COP1 FPU 0x4600ab06 // hitung 3D
  // 0x001521e4: jal 0x0011e558
  // 0x001521e8: nop
  // 0x001521ec: lui $at, 0x0039
}
