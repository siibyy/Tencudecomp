// Tenchu Wrath of Heaven PS2 - FUN_0032F9C0 size 64
int FUN_0032F9C0(){
  // 0x0032f9c0: addiu $sp, $sp, -32
  // 0x0032f9c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0032f9c8: VU/COP2 0x7fb00000
  // 0x0032f9cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0032f9d0: lui $a0, 0x0033
  // 0x0032f9d4: addiu $a0, $a0, -1520
  // 0x0032f9d8: addiu $a1, $zero, 23000
  // 0x0032f9dc: addiu $a2, $zero, 40
  // 0x0032f9e0: lui $a3, 0x0047
  // 0x0032f9e4: addiu $a3, $a3, 28512
  // 0x0032f9e8: jal 0x002e37c0
  // 0x0032f9ec: nop
  // 0x0032f9f0: sw $s0, 32($v0)
  // 0x0032f9f4: unknown op=0x29 raw=0xa4400024
  // 0x0032f9f8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0032f9fc: lq $s0, 0($sp) // PS2 128-bit
}
