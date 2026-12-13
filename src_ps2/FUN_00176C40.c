// Tenchu Wrath of Heaven PS2 - FUN_00176C40 size 64
int FUN_00176C40(){
  // 0x00176c40: addiu $sp, $sp, -112
  // 0x00176c44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00176c48: VU/COP2 0x7fb00000
  // 0x00176c4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00176c50: addiu $v0, $sp, 32
  // 0x00176c54: lq $t0, 0($a1) // PS2 128-bit
  // 0x00176c58: VU/COP2 0x7c480000
  // 0x00176c5c: lui $v0, 0x3f80
  // 0x00176c60: sw $v0, 44($sp)
  // 0x00176c64: lwc2 $vf12, 32($sp) // VU PS2
  // 0x00176c68: lwc2 $vf13, 40($sp) // VU PS2
  // 0x00176c6c: jal 0x00152040
  // 0x00176c70: nop
  // 0x00176c74: COP1 FPU 0x46000306 // hitung 3D
  // 0x00176c78: jal 0x00151c50
  // 0x00176c7c: nop
}
