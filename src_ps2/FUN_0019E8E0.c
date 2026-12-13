// Tenchu Wrath of Heaven PS2 - FUN_0019E8E0 size 64
int FUN_0019E8E0(){
  // 0x0019e8e0: addiu $sp, $sp, -32
  // 0x0019e8e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0019e8e8: swc1 $f23, 12($sp) // FPU float
  // 0x0019e8ec: swc1 $f22, 8($sp) // FPU float
  // 0x0019e8f0: swc1 $f21, 4($sp) // FPU float
  // 0x0019e8f4: swc1 $f20, 0($sp) // FPU float
  // 0x0019e8f8: COP1 FPU 0x460065c6 // hitung 3D
  // 0x0019e8fc: COP1 FPU 0x46006d86 // hitung 3D
  // 0x0019e900: COP1 FPU 0x46007546 // hitung 3D
  // 0x0019e904: COP1 FPU 0x4617b81a // hitung 3D
  // 0x0019e908: COP1 FPU 0x4616b31c // hitung 3D
  // 0x0019e90c: jal 0x001517e0
  // 0x0019e910: nop
  // 0x0019e914: COP1 FPU 0x46000506 // hitung 3D
  // 0x0019e918: COP1 FPU 0x4600bb06 // hitung 3D
  // 0x0019e91c: COP1 FPU 0x4600b346 // hitung 3D
}
