// Tenchu Wrath of Heaven PS2 - FUN_001C66B0 size 64
int FUN_001C66B0(){
  // 0x001c66b0: addiu $sp, $sp, -32
  // 0x001c66b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c66b8: VU/COP2 0x7fb00000
  // 0x001c66bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c66c0: lui $a0, 0x001c
  // 0x001c66c4: addiu $a0, $a0, 26512
  // 0x001c66c8: addiu $a1, $zero, 23050
  // 0x001c66cc: addiu $a2, $zero, 320
  // 0x001c66d0: lui $a3, 0x0047
  // 0x001c66d4: addiu $a3, $a3, -2280
  // 0x001c66d8: jal 0x002e37c0
  // 0x001c66dc: nop
  // 0x001c66e0: beq $v0, $zero, -> 0x001c677c
  // 0x001c66e4: nop
  // 0x001c66e8: lui $v1, 0x001c
  // 0x001c66ec: addiu $v1, $v1, 27280
}
