// Tenchu Wrath of Heaven PS2 - FUN_00151EA0 size 64
int FUN_00151EA0(){
  // 0x00151ea0: addiu $sp, $sp, -16
  // 0x00151ea4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00151ea8: ldc1 $f8, 0($a0) // FPU double
  // 0x00151eac: ldc1 $f9, 0($a1) // FPU double
  // 0x00151eb0: COP2 VU 0x4be00293 // Vector Unit PS2
  // 0x00151eb4: COP2 VU 0x4be9422c // Vector Unit PS2
  // 0x00151eb8: COP2 VU 0x4be8422a // Vector Unit PS2
  // 0x00151ebc: COP2 VU 0x4b08403d // Vector Unit PS2
  // 0x00151ec0: COP2 VU 0x4b08524a // Vector Unit PS2
  // 0x00151ec4: COP2 VU 0x48224800 // Vector Unit PS2
  // 0x00151ec8: COP1 FPU 0x44826000 // hitung 3D
  // 0x00151ecc: jal 0x00151810
  // 0x00151ed0: nop
  // 0x00151ed4: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00151ed8: addiu $sp, $sp, 16
  // 0x00151edc: jr $ra
}
