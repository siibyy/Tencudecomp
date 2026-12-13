// Tenchu Wrath of Heaven PS2 - FUN_001979F0 size 64
int FUN_001979F0(){
  // 0x001979f0: addiu $sp, $sp, -48
  // 0x001979f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001979f8: VU/COP2 0x7fb10010
  // 0x001979fc: VU/COP2 0x7fb00000
  // 0x00197a00: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00197a04: lui $a0, 0x0019
  // 0x00197a08: addiu $a0, $a0, 31376
  // 0x00197a0c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00197a10: addiu $a2, $zero, 44
  // 0x00197a14: lui $a3, 0x0047
  // 0x00197a18: addiu $a3, $a3, -3248
  // 0x00197a1c: jal 0x002e37c0
  // 0x00197a20: nop
  // 0x00197a24: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00197a28: beq $s0, $zero, -> 0x00197a68
  // 0x00197a2c: nop
}
