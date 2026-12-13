// Tenchu Wrath of Heaven PS2 - FUN_00294240 size 64
int FUN_00294240(){
  // 0x00294240: addiu $sp, $sp, -32
  // 0x00294244: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00294248: VU/COP2 0x7fb00000
  // 0x0029424c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00294250: lui $v0, 0x4120
  // 0x00294254: COP1 FPU 0x44826000 // hitung 3D
  // 0x00294258: addiu $a1, $s0, 592
  // 0x0029425c: addiu $a2, $s0, 304
  // 0x00294260: addiu $a3, $s0, 608
  // 0x00294264: addiu $t0, $s0, 160
  // 0x00294268: jal 0x0028d930
  // 0x0029426c: nop
  // 0x00294270: lq $t0, 304($s0) // PS2 128-bit
  // 0x00294274: VU/COP2 0x7e080020
  // 0x00294278: andi $v1, $v0, 0x0002
  // 0x0029427c: beq $v1, $zero, -> 0x002942a0
}
