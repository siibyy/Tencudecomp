// Tenchu Wrath of Heaven PS2 - FUN_0025E1A0 size 64
int FUN_0025E1A0(){
  // 0x0025e1a0: addiu $sp, $sp, -16
  // 0x0025e1a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0025e1a8: daddu $v1, $t0, $zero // 64-bit PS2
  // 0x0025e1ac: unknown op=0x00 raw=0x0007463c
  // 0x0025e1b0: unknown op=0x00 raw=0x0008463f
  // 0x0025e1b4: addiu $a3, $zero, 1
  // 0x0025e1b8: bne $t0, $a3, -> 0x0025e1d4
  // 0x0025e1bc: nop
  // 0x0025e1c0: lui $at, 0x0187
  // 0x0025e1c4: unknown op=0x21 raw=0x84278c60
  // 0x0025e1c8: addu $a3, $a3, $a1
  // 0x0025e1cc: lui $at, 0x0187
  // 0x0025e1d0: unknown op=0x29 raw=0xa4278c60
  // 0x0025e1d4: andi $t0, $a0, 0xffff
  // 0x0025e1d8: sll $a3, $t0, 5
  // 0x0025e1dc: addu $a3, $a3, $t0
}
