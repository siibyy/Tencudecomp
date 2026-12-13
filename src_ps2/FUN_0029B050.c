// Tenchu Wrath of Heaven PS2 - FUN_0029B050 size 64
int FUN_0029B050(){
  // 0x0029b050: addiu $sp, $sp, -32
  // 0x0029b054: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0029b058: VU/COP2 0x7fb00000
  // 0x0029b05c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0029b060: lui $v0, 0x4120
  // 0x0029b064: COP1 FPU 0x44826000 // hitung 3D
  // 0x0029b068: addiu $a1, $s0, 592
  // 0x0029b06c: addiu $a2, $s0, 304
  // 0x0029b070: addiu $a3, $s0, 608
  // 0x0029b074: addiu $t0, $s0, 160
  // 0x0029b078: jal 0x0028d930
  // 0x0029b07c: nop
  // 0x0029b080: lq $t0, 304($s0) // PS2 128-bit
  // 0x0029b084: VU/COP2 0x7e080020
  // 0x0029b088: andi $v1, $v0, 0x0002
  // 0x0029b08c: beq $v1, $zero, -> 0x0029b218
}
