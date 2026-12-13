// Tenchu Wrath of Heaven PS2 - FUN_0023C3E0 size 64
int FUN_0023C3E0(){
  // 0x0023c3e0: addiu $sp, $sp, -16
  // 0x0023c3e4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0023c3e8: lw $v0, 792($a0)
  // 0x0023c3ec: andi $v0, $v0, 0x0200
  // 0x0023c3f0: beq $v0, $zero, -> 0x0023c3fc
  // 0x0023c3f4: nop
  // 0x0023c3f8: COP1 FPU 0x460e6b42 // hitung 3D
  // 0x0023c3fc: jal 0x0023c370
  // 0x0023c400: nop
  // 0x0023c404: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0023c408: addiu $sp, $sp, 16
  // 0x0023c40c: jr $ra
  // 0x0023c410: nop
  // 0x0023c414: nop
  // 0x0023c418: nop
  // 0x0023c41c: nop
}
