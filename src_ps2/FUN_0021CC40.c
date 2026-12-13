// Tenchu Wrath of Heaven PS2 - FUN_0021CC40 size 64
int FUN_0021CC40(){
  // 0x0021cc40: addiu $sp, $sp, -32
  // 0x0021cc44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0021cc48: VU/COP2 0x7fb00000
  // 0x0021cc4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021cc50: lw $v1, 1264($a0)
  // 0x0021cc54: beq $v1, $zero, -> 0x0021cd24
  // 0x0021cc58: nop
  // 0x0021cc5c: addiu $a0, $s0, 32
  // 0x0021cc60: addiu $a1, $v1, 32
  // 0x0021cc64: jal 0x00152070
  // 0x0021cc68: nop
  // 0x0021cc6c: lwc2 $vf2, 292($s0) // VU PS2
  // 0x0021cc70: COP1 FPU 0x46020041 // hitung 3D
  // 0x0021cc74: lui $v1, 0x4049
  // 0x0021cc78: ori $v1, $v1, 0x0fdb
  // 0x0021cc7c: COP1 FPU 0x44830000 // hitung 3D
}
