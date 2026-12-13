// Tenchu Wrath of Heaven PS2 - FUN_001C3590 size 64
int FUN_001C3590(){
  // 0x001c3590: addiu $sp, $sp, -32
  // 0x001c3594: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c3598: VU/COP2 0x7fb00000
  // 0x001c359c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c35a0: addiu $a0, $s0, 32
  // 0x001c35a4: lw $a1, -28576($gp)
  // 0x001c35a8: jal 0x00151ea0
  // 0x001c35ac: nop
  // 0x001c35b0: lui $v1, 0x453b
  // 0x001c35b4: ori $v1, $v1, 0x8000
  // 0x001c35b8: COP1 FPU 0x44830800 // hitung 3D
  // 0x001c35bc: nop
  // 0x001c35c0: COP1 FPU 0x46010034 // hitung 3D
  // 0x001c35c4: nop
  // 0x001c35c8: COP1 FPU 0x45000023 // hitung 3D
  // 0x001c35cc: nop
}
