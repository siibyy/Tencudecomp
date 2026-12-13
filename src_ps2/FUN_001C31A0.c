// Tenchu Wrath of Heaven PS2 - FUN_001C31A0 size 64
int FUN_001C31A0(){
  // 0x001c31a0: addiu $sp, $sp, -32
  // 0x001c31a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c31a8: VU/COP2 0x7fb00000
  // 0x001c31ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c31b0: lui $a0, 0x001c
  // 0x001c31b4: addiu $a0, $a0, 12928
  // 0x001c31b8: addiu $a1, $zero, 23000
  // 0x001c31bc: addiu $a2, $zero, 320
  // 0x001c31c0: lui $a3, 0x0047
  // 0x001c31c4: addiu $a3, $a3, -2376
  // 0x001c31c8: jal 0x002e37c0
  // 0x001c31cc: nop
  // 0x001c31d0: beq $v0, $zero, -> 0x001c325c
  // 0x001c31d4: nop
  // 0x001c31d8: lui $v1, 0x001c
  // 0x001c31dc: addiu $v1, $v1, 13712
}
