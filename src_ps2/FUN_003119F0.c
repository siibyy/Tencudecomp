// Tenchu Wrath of Heaven PS2 - FUN_003119F0 size 64
int FUN_003119F0(){
  // 0x003119f0: lw $v0, -31048($gp)
  // 0x003119f4: beq $v0, $zero, -> 0x00311e0c
  // 0x003119f8: nop
  // 0x003119fc: lw $v1, -28344($gp)
  // 0x00311a00: andi $v1, $v1, 0x1000
  // 0x00311a04: beq $v1, $zero, -> 0x00311a18
  // 0x00311a08: nop
  // 0x00311a0c: addiu $v0, $zero, 3
  // 0x00311a10: beq $zero, $zero, -> 0x00311e10
  // 0x00311a14: nop
  // 0x00311a18: lwc2 $vf1, 592($v0) // VU PS2
  // 0x00311a1c: lui $v1, 0x44bb
  // 0x00311a20: ori $v1, $v1, 0x8000
  // 0x00311a24: COP1 FPU 0x44830000 // hitung 3D
  // 0x00311a28: nop
  // 0x00311a2c: COP1 FPU 0x46000836 // hitung 3D
}
