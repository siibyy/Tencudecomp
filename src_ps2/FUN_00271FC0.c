// Tenchu Wrath of Heaven PS2 - FUN_00271FC0 size 64
int FUN_00271FC0(){
  // 0x00271fc0: addiu $sp, $sp, -16
  // 0x00271fc4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00271fc8: lui $v0, 0x4016
  // 0x00271fcc: ori $v0, $v0, 0xcbe4
  // 0x00271fd0: COP1 FPU 0x44826000 // hitung 3D
  // 0x00271fd4: jal 0x00271eb0
  // 0x00271fd8: nop
  // 0x00271fdc: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00271fe0: addiu $sp, $sp, 16
  // 0x00271fe4: jr $ra
  // 0x00271fe8: nop
  // 0x00271fec: nop
  // 0x00271ff0: addiu $sp, $sp, -32
  // 0x00271ff4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00271ff8: VU/COP2 0x7fb00000
  // 0x00271ffc: daddu $s0, $a0, $zero // 64-bit PS2
}
