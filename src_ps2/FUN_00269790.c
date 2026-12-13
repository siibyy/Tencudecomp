// Tenchu Wrath of Heaven PS2 - FUN_00269790 size 64
int FUN_00269790(){
  // 0x00269790: addiu $sp, $sp, -64
  // 0x00269794: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00269798: VU/COP2 0x7fb00000
  // 0x0026979c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002697a0: bne $s0, $zero, -> 0x002697b4
  // 0x002697a4: nop
  // 0x002697a8: COP1 FPU 0x44800000 // hitung 3D
  // 0x002697ac: beq $zero, $zero, -> 0x00269800
  // 0x002697b0: nop
  // 0x002697b4: addiu $a0, $sp, 32
  // 0x002697b8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x002697bc: addiu $a2, $zero, 2
  // 0x002697c0: jal 0x00269820
  // 0x002697c4: nop
  // 0x002697c8: addiu $a0, $sp, 48
  // 0x002697cc: daddu $a1, $s0, $zero // 64-bit PS2
}
