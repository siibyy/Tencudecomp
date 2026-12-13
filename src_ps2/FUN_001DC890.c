// Tenchu Wrath of Heaven PS2 - FUN_001DC890 size 64
int FUN_001DC890(){
  // 0x001dc890: addiu $sp, $sp, -48
  // 0x001dc894: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001dc898: VU/COP2 0x7fb10010
  // 0x001dc89c: VU/COP2 0x7fb00000
  // 0x001dc8a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001dc8a4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001dc8a8: lui $a0, 0x001e
  // 0x001dc8ac: addiu $a0, $a0, -14000
  // 0x001dc8b0: addiu $a1, $zero, 23000
  // 0x001dc8b4: addiu $a2, $zero, 592
  // 0x001dc8b8: lui $a3, 0x0047
  // 0x001dc8bc: addiu $a3, $a3, -1848
  // 0x001dc8c0: jal 0x002e37c0
  // 0x001dc8c4: nop
  // 0x001dc8c8: beq $v0, $zero, -> 0x001dc92c
  // 0x001dc8cc: nop
}
