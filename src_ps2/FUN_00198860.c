// Tenchu Wrath of Heaven PS2 - FUN_00198860 size 64
int FUN_00198860(){
  // 0x00198860: addiu $sp, $sp, -48
  // 0x00198864: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00198868: VU/COP2 0x7fb10010
  // 0x0019886c: VU/COP2 0x7fb00000
  // 0x00198870: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00198874: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00198878: lui $a0, 0x001a
  // 0x0019887c: addiu $a0, $a0, -30448
  // 0x00198880: addiu $a1, $zero, 23000
  // 0x00198884: addiu $a2, $zero, 288
  // 0x00198888: lui $a3, 0x0047
  // 0x0019888c: addiu $a3, $a3, -3224
  // 0x00198890: jal 0x002e37c0
  // 0x00198894: nop
  // 0x00198898: beq $v0, $zero, -> 0x001988f8
  // 0x0019889c: nop
}
