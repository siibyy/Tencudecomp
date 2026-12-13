// Tenchu Wrath of Heaven PS2 - FUN_00235D80 size 64
int FUN_00235D80(){
  // 0x00235d80: addiu $sp, $sp, -32
  // 0x00235d84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00235d88: swc1 $f20, 0($sp) // FPU float
  // 0x00235d8c: COP1 FPU 0x46007506 // hitung 3D
  // 0x00235d90: COP1 FPU 0x44800000 // hitung 3D
  // 0x00235d94: nop
  // 0x00235d98: COP1 FPU 0x46006834 // hitung 3D
  // 0x00235d9c: nop
  // 0x00235da0: COP1 FPU 0x4500000b // hitung 3D
  // 0x00235da4: nop
  // 0x00235da8: nop
  // 0x00235dac: nop
  // 0x00235db0: COP1 FPU 0x460d6303 // hitung 3D
  // 0x00235db4: nop
  // 0x00235db8: nop
  // 0x00235dbc: nop
}
