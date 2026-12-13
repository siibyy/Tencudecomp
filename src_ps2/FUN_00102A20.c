// Tenchu Wrath of Heaven PS2 - FUN_00102A20 size 64
int FUN_00102A20(){
  // 0x00102a20: COP2 VU 0x4843e800 // Vector Unit PS2
  // 0x00102a24: addiu $a0, $zero, 1
  // 0x00102a28: andi $v0, $v1, 0x000f
  // 0x00102a2c: bne $v0, $a0, -> 0x00102a3c
  // 0x00102a30: andi $v1, $v1, 0x0f00
  // 0x00102a34: jr $ra
  // 0x00102a38: addiu $v0, $zero, 1
  // 0x00102a3c: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00102a40: xori $v1, $v1, 256 // flip bit
  // 0x00102a44: jr $ra
  // 0x00102a48: movn $v0, $zero, $v1 // pindah kalau tidak nol
  // 0x00102a4c: nop
  // 0x00102a50: ld $v0, 8($a1) // PS2 64-bit Load Doubleword
  // 0x00102a54: addiu $sp, $sp, -16
  // 0x00102a58: ld $v1, 0($a1) // PS2 64-bit Load Doubleword
  // 0x00102a5c: andi $a0, $a0, 0xffff
}
