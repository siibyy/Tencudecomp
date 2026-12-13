// Tenchu Wrath of Heaven PS2 - FUN_00151200 size 64
int FUN_00151200(){
  // 0x00151200: addiu $sp, $sp, -16
  // 0x00151204: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00151208: lui $v0, 0x42e5
  // 0x0015120c: ori $v0, $v0, 0x2ee1
  // 0x00151210: COP1 FPU 0x44820000 // hitung 3D
  // 0x00151214: nop
  // 0x00151218: COP1 FPU 0x460c0002 // hitung 3D
  // 0x0015121c: COP1 FPU 0x460004e4 // hitung 3D
  // 0x00151220: COP1 FPU 0x44029800 // hitung 3D
  // 0x00151224: nop
  // 0x00151228: addiu $a0, $v0, 180
  // 0x0015122c: jal 0x001512b0
  // 0x00151230: nop
  // 0x00151234: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00151238: addiu $sp, $sp, 16
  // 0x0015123c: jr $ra
}
