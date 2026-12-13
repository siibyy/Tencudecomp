// Tenchu Wrath of Heaven PS2 - FUN_00151910 size 64
int FUN_00151910(){
  // 0x00151910: ldc1 $f8, 0($a1) // FPU double
  // 0x00151914: COP1 FPU 0x44036000 // hitung 3D
  // 0x00151918: nop
  // 0x0015191c: COP2 VU 0x48a34800 // Vector Unit PS2
  // 0x00151920: COP2 VU 0x4bc94218 // Vector Unit PS2
  // 0x00151924: ldc1 $f10, 16($a1) // FPU double
  // 0x00151928: ldc1 $f11, 32($a1) // FPU double
  // 0x0015192c: COP2 VU 0x4bc95298 // Vector Unit PS2
  // 0x00151930: lwu $t0, 0($a0) // PS2 LWU
  // 0x00151934: COP2 VU 0x4bc95ad8 // Vector Unit PS2
  // 0x00151938: ldc1 $f8, 48($a1) // FPU double
  // 0x0015193c: lwu $t2, 16($a0) // PS2 LWU
  // 0x00151940: lwu $t3, 32($a0) // PS2 LWU
  // 0x00151944: lwu $t0, 48($a0) // PS2 LWU
  // 0x00151948: jr $ra
  // 0x0015194c: nop
}
