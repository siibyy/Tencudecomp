// Tenchu Wrath of Heaven PS2 - FUN_00229130 size 64
int FUN_00229130(){
  // 0x00229130: addiu $sp, $sp, -32
  // 0x00229134: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00229138: swc1 $f21, 4($sp) // FPU float
  // 0x0022913c: swc1 $f20, 0($sp) // FPU float
  // 0x00229140: COP1 FPU 0x46006d46 // hitung 3D
  // 0x00229144: COP1 FPU 0x46007d06 // hitung 3D
  // 0x00229148: lwc2 $vf1, 4($a0) // VU PS2
  // 0x0022914c: COP1 FPU 0x460f6001 // hitung 3D
  // 0x00229150: COP1 FPU 0x46000800 // hitung 3D
  // 0x00229154: COP1 FPU 0x460f0840 // hitung 3D
  // 0x00229158: lwc2 $vf2, 4($a1) // VU PS2
  // 0x0022915c: COP1 FPU 0x46020834 // hitung 3D
  // 0x00229160: nop
  // 0x00229164: COP1 FPU 0x45000004 // hitung 3D
  // 0x00229168: nop
  // 0x0022916c: daddu $v0, $zero, $zero // 64-bit PS2
}
