// Tenchu Wrath of Heaven PS2 - FUN_0023EF60 size 64
int FUN_0023EF60(){
  // 0x0023ef60: addiu $sp, $sp, -32
  // 0x0023ef64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023ef68: VU/COP2 0x7fb00000
  // 0x0023ef6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023ef70: jal 0x0023c670
  // 0x0023ef74: nop
  // 0x0023ef78: sb $zero, 137($s0)
  // 0x0023ef7c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0023ef80: lq $s0, 0($sp) // PS2 128-bit
  // 0x0023ef84: addiu $sp, $sp, 32
  // 0x0023ef88: jr $ra
  // 0x0023ef8c: nop
  // 0x0023ef90: addiu $sp, $sp, -16
  // 0x0023ef94: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0023ef98: lh $v0, 1208($a0)
  // 0x0023ef9c: COP1 FPU 0x44820000 // hitung 3D
}
