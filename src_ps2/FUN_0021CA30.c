// Tenchu Wrath of Heaven PS2 - FUN_0021CA30 size 64
int FUN_0021CA30(){
  // 0x0021ca30: addiu $sp, $sp, -32
  // 0x0021ca34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0021ca38: VU/COP2 0x7fb00000
  // 0x0021ca3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021ca40: lw $v1, 1264($a0)
  // 0x0021ca44: beq $v1, $zero, -> 0x0021cb14
  // 0x0021ca48: nop
  // 0x0021ca4c: addiu $a0, $v1, 32
  // 0x0021ca50: addiu $a1, $s0, 32
  // 0x0021ca54: jal 0x00152070
  // 0x0021ca58: nop
  // 0x0021ca5c: lwc2 $vf2, 292($s0) // VU PS2
  // 0x0021ca60: COP1 FPU 0x46020041 // hitung 3D
  // 0x0021ca64: lui $v1, 0x4049
  // 0x0021ca68: ori $v1, $v1, 0x0fdb
  // 0x0021ca6c: COP1 FPU 0x44830000 // hitung 3D
}
