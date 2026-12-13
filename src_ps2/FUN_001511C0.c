// Tenchu Wrath of Heaven PS2 - FUN_001511C0 size 64
int FUN_001511C0(){
  // 0x001511c0: addiu $sp, $sp, -16
  // 0x001511c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001511c8: lui $v0, 0x42e5
  // 0x001511cc: ori $v0, $v0, 0x2ee1
  // 0x001511d0: COP1 FPU 0x44820000 // hitung 3D
  // 0x001511d4: nop
  // 0x001511d8: COP1 FPU 0x460c0002 // hitung 3D
  // 0x001511dc: COP1 FPU 0x460004e4 // hitung 3D
  // 0x001511e0: COP1 FPU 0x44049800 // hitung 3D
  // 0x001511e4: jal 0x001512b0
  // 0x001511e8: nop
  // 0x001511ec: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001511f0: addiu $sp, $sp, 16
  // 0x001511f4: jr $ra
  // 0x001511f8: nop
  // 0x001511fc: nop
}
