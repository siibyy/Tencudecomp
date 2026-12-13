// Tenchu Wrath of Heaven PS2 - FUN_001C3BE0 size 64
int FUN_001C3BE0(){
  // 0x001c3be0: addiu $sp, $sp, -32
  // 0x001c3be4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c3be8: VU/COP2 0x7fb00000
  // 0x001c3bec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c3bf0: addiu $a0, $s0, 32
  // 0x001c3bf4: lw $a1, -28576($gp)
  // 0x001c3bf8: jal 0x00151ea0
  // 0x001c3bfc: nop
  // 0x001c3c00: lui $v1, 0x453b
  // 0x001c3c04: ori $v1, $v1, 0x8000
  // 0x001c3c08: COP1 FPU 0x44830800 // hitung 3D
  // 0x001c3c0c: nop
  // 0x001c3c10: COP1 FPU 0x46010034 // hitung 3D
  // 0x001c3c14: nop
  // 0x001c3c18: COP1 FPU 0x45000023 // hitung 3D
  // 0x001c3c1c: nop
}
