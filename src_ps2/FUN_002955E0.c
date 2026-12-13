// Tenchu Wrath of Heaven PS2 - FUN_002955E0 size 64
int FUN_002955E0(){
  // 0x002955e0: addiu $sp, $sp, -32
  // 0x002955e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002955e8: VU/COP2 0x7fb00000
  // 0x002955ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002955f0: COP1 FPU 0x44806000 // hitung 3D
  // 0x002955f4: addiu $a2, $s0, 304
  // 0x002955f8: addiu $a3, $s0, 608
  // 0x002955fc: addiu $t0, $s0, 160
  // 0x00295600: jal 0x0028d930
  // 0x00295604: nop
  // 0x00295608: lq $t0, 304($s0) // PS2 128-bit
  // 0x0029560c: VU/COP2 0x7e080020
  // 0x00295610: andi $v1, $v0, 0x0002
  // 0x00295614: beq $v1, $zero, -> 0x00295650
  // 0x00295618: nop
  // 0x0029561c: daddu $a0, $s0, $zero // 64-bit PS2
}
