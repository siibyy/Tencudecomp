// Tenchu Wrath of Heaven PS2 - FUN_00296440 size 64
int FUN_00296440(){
  // 0x00296440: addiu $sp, $sp, -32
  // 0x00296444: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00296448: VU/COP2 0x7fb00000
  // 0x0029644c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00296450: COP1 FPU 0x44806000 // hitung 3D
  // 0x00296454: addiu $a2, $s0, 304
  // 0x00296458: addiu $a3, $s0, 608
  // 0x0029645c: addiu $t0, $s0, 160
  // 0x00296460: jal 0x0028d930
  // 0x00296464: nop
  // 0x00296468: lq $t0, 304($s0) // PS2 128-bit
  // 0x0029646c: VU/COP2 0x7e080020
  // 0x00296470: andi $v1, $v0, 0x0002
  // 0x00296474: beq $v1, $zero, -> 0x002964b0
  // 0x00296478: nop
  // 0x0029647c: daddu $a0, $s0, $zero // 64-bit PS2
}
