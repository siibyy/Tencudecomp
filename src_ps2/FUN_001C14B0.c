// Tenchu Wrath of Heaven PS2 - FUN_001C14B0 size 64
int FUN_001C14B0(){
  // 0x001c14b0: addiu $sp, $sp, -32
  // 0x001c14b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c14b8: VU/COP2 0x7fb00000
  // 0x001c14bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c14c0: lui $a0, 0x001c
  // 0x001c14c4: addiu $a0, $a0, 5408
  // 0x001c14c8: addiu $a1, $zero, 23000
  // 0x001c14cc: addiu $a2, $zero, 96
  // 0x001c14d0: lui $a3, 0x0047
  // 0x001c14d4: addiu $a3, $a3, -2320
  // 0x001c14d8: jal 0x002e37c0
  // 0x001c14dc: nop
  // 0x001c14e0: beq $v0, $zero, -> 0x001c1500
  // 0x001c14e4: nop
  // 0x001c14e8: addiu $v1, $zero, 17
  // 0x001c14ec: unknown op=0x28 raw=0xa043001a
}
