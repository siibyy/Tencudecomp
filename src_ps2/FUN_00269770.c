// Tenchu Wrath of Heaven PS2 - FUN_00269770 size 64
int FUN_00269770(){
  // 0x00269770: addiu $sp, $sp, -16
  // 0x00269774: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00269778: jal 0x00268f20
  // 0x0026977c: nop
  // 0x00269780: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00269784: addiu $sp, $sp, 16
  // 0x00269788: jr $ra
  // 0x0026978c: nop
  // 0x00269790: addiu $sp, $sp, -64
  // 0x00269794: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00269798: VU/COP2 0x7fb00000
  // 0x0026979c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002697a0: bne $s0, $zero, -> 0x002697b4
  // 0x002697a4: nop
  // 0x002697a8: COP1 FPU 0x44800000 // hitung 3D
  // 0x002697ac: beq $zero, $zero, -> 0x00269800
}
