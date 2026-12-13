// Tenchu Wrath of Heaven PS2 - FUN_00286CB0 size 64
int FUN_00286CB0(){
  // 0x00286cb0: addiu $sp, $sp, -48
  // 0x00286cb4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00286cb8: VU/COP2 0x7fb10010
  // 0x00286cbc: VU/COP2 0x7fb00000
  // 0x00286cc0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00286cc4: addiu $s0, $s1, 1744
  // 0x00286cc8: lwc2 $vf0, 292($a0) // VU PS2
  // 0x00286ccc: lwc2 $vf1, 1788($a0) // VU PS2
  // 0x00286cd0: COP1 FPU 0x46010032 // hitung 3D
  // 0x00286cd4: nop
  // 0x00286cd8: COP1 FPU 0x45010028 // hitung 3D
  // 0x00286cdc: nop
  // 0x00286ce0: COP1 FPU 0x46000b01 // hitung 3D
  // 0x00286ce4: jal 0x00151c50
  // 0x00286ce8: nop
  // 0x00286cec: COP1 FPU 0x44800800 // hitung 3D
}
