// Tenchu Wrath of Heaven PS2 - FUN_00160D10 size 64
int FUN_00160D10(){
  // 0x00160d10: addiu $sp, $sp, -32
  // 0x00160d14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00160d18: VU/COP2 0x7fb00000
  // 0x00160d1c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00160d20: lui $v0, 0x4049
  // 0x00160d24: ori $v0, $v0, 0x0fdb
  // 0x00160d28: COP1 FPU 0x44826800 // hitung 3D
  // 0x00160d2c: lwc2 $vf12, 292($a0) // VU PS2
  // 0x00160d30: jal 0x0023c300
  // 0x00160d34: nop
  // 0x00160d38: swc1 $f0, 1184($s0) // FPU float
  // 0x00160d3c: lw $v1, 788($s0)
  // 0x00160d40: ori $v1, $v1, 0x0100
  // 0x00160d44: sw $v1, 788($s0)
  // 0x00160d48: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00160d4c: lq $s0, 0($sp) // PS2 128-bit
}
