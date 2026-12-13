// Tenchu Wrath of Heaven PS2 - FUN_0017BFE0 size 64
int FUN_0017BFE0(){
  // 0x0017bfe0: addiu $sp, $sp, -16
  // 0x0017bfe4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017bfe8: lwc2 $vf1, 4($a1) // VU PS2
  // 0x0017bfec: lwc2 $vf0, 4($a0) // VU PS2
  // 0x0017bff0: COP1 FPU 0x46000801 // hitung 3D
  // 0x0017bff4: COP1 FPU 0x46000302 // hitung 3D
  // 0x0017bff8: jal 0x001517e0
  // 0x0017bffc: nop
  // 0x0017c000: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0017c004: addiu $sp, $sp, 16
  // 0x0017c008: jr $ra
  // 0x0017c00c: nop
  // 0x0017c010: addiu $sp, $sp, -160
  // 0x0017c014: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0017c018: VU/COP2 0x7fb30030
  // 0x0017c01c: VU/COP2 0x7fb20020
}
