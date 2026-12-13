// Tenchu Wrath of Heaven PS2 - FUN_002ED9A0 size 64
int FUN_002ED9A0(){
  // 0x002ed9a0: addiu $sp, $sp, -32
  // 0x002ed9a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ed9a8: VU/COP2 0x7fb00000
  // 0x002ed9ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ed9b0: lw $v1, 588($a0)
  // 0x002ed9b4: andi $v1, $v1, 0x0001
  // 0x002ed9b8: beq $v1, $zero, -> 0x002ed9d8
  // 0x002ed9bc: nop
  // 0x002ed9c0: jal 0x00229710
  // 0x002ed9c4: nop
  // 0x002ed9c8: lw $a0, 588($s0)
  // 0x002ed9cc: addiu $v1, $zero, -2
  // 0x002ed9d0: unknown op=0x00 raw=0x00831824
  // 0x002ed9d4: sw $v1, 588($s0)
  // 0x002ed9d8: sw $zero, 592($s0)
  // 0x002ed9dc: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
