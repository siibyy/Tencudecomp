// Tenchu Wrath of Heaven PS2 - FUN_002E38A0 size 64
int FUN_002E38A0(){
  // 0x002e38a0: addiu $sp, $sp, -32
  // 0x002e38a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e38a8: VU/COP2 0x7fb00000
  // 0x002e38ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e38b0: lh $a1, 8($a0)
  // 0x002e38b4: lh $v1, 24($a0)
  // 0x002e38b8: bne $a1, $v1, -> 0x002e38c8
  // 0x002e38bc: nop
  // 0x002e38c0: jal 0x0011e870
  // 0x002e38c4: nop
  // 0x002e38c8: lw $a1, 12($s0)
  // 0x002e38cc: lw $a2, 16($s0)
  // 0x002e38d0: lh $v1, 8($s0)
  // 0x002e38d4: lh $a0, 24($s0)
  // 0x002e38d8: slt $at, $a0, $v1 // 1 kalau rs < rt
  // 0x002e38dc: beq $at, $zero, -> 0x002e3954
}
