// Tenchu Wrath of Heaven PS2 - FUN_00152750 size 64
int FUN_00152750(){
  // 0x00152750: ldc1 $f8, 0($a2) // FPU double
  // 0x00152754: COP1 FPU 0x44036000 // hitung 3D
  // 0x00152758: nop
  // 0x0015275c: COP2 VU 0x48a34800 // Vector Unit PS2
  // 0x00152760: COP2 VU 0x4bc94218 // Vector Unit PS2
  // 0x00152764: lwu $t0, 0($a2) // PS2 LWU
  // 0x00152768: lq $t0, 16($a1) // PS2 128-bit
  // 0x0015276c: VU/COP2 0x7ca80000
  // 0x00152770: lq $t0, 32($a1) // PS2 128-bit
  // 0x00152774: VU/COP2 0x7ca80010
  // 0x00152778: lq $t0, 0($a2) // PS2 128-bit
  // 0x0015277c: VU/COP2 0x7ca80020
  // 0x00152780: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x00152784: beq $zero, $zero, -> 0x001527dc
  // 0x00152788: nop
  // 0x0015278c: sll $a3, $t0, 2
}
