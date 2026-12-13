// Tenchu Wrath of Heaven PS2 - FUN_0018E0A0 size 64
int FUN_0018E0A0(){
  // 0x0018e0a0: addiu $sp, $sp, -48
  // 0x0018e0a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0018e0a8: VU/COP2 0x7fb10010
  // 0x0018e0ac: VU/COP2 0x7fb00000
  // 0x0018e0b0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0018e0b4: lui $a0, 0x0019
  // 0x0018e0b8: addiu $a0, $a0, -7680
  // 0x0018e0bc: addiu $a1, $zero, 23000
  // 0x0018e0c0: addiu $a2, $zero, 16640
  // 0x0018e0c4: lui $a3, 0x0047
  // 0x0018e0c8: addiu $a3, $a3, -3416
  // 0x0018e0cc: jal 0x002e37c0
  // 0x0018e0d0: nop
  // 0x0018e0d4: beq $v0, $zero, -> 0x0018e1e0
  // 0x0018e0d8: nop
  // 0x0018e0dc: lui $v1, 0x0019
}
