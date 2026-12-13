// Tenchu Wrath of Heaven PS2 - FUN_0012A090 size 64
int FUN_0012A090(){
  // 0x0012a090: addiu $sp, $sp, -48
  // 0x0012a094: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0012a098: VU/COP2 0x7fb10010
  // 0x0012a09c: VU/COP2 0x7fb00000
  // 0x0012a0a0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0012a0a4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0012a0a8: addiu $v1, $zero, 26
  // 0x0012a0ac: beq $a0, $v1, -> 0x0012a12c
  // 0x0012a0b0: nop
  // 0x0012a0b4: addiu $v1, $zero, 5
  // 0x0012a0b8: beq $a0, $v1, -> 0x0012a11c
  // 0x0012a0bc: nop
  // 0x0012a0c0: addiu $v1, $zero, 3
  // 0x0012a0c4: beq $a0, $v1, -> 0x0012a10c
  // 0x0012a0c8: nop
  // 0x0012a0cc: beq $a0, $zero, -> 0x0012a0dc
}
