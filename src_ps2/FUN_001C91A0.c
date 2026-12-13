// Tenchu Wrath of Heaven PS2 - FUN_001C91A0 size 64
int FUN_001C91A0(){
  // 0x001c91a0: addiu $sp, $sp, -32
  // 0x001c91a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c91a8: VU/COP2 0x7fb00000
  // 0x001c91ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c91b0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001c91b4: jal 0x0017c150
  // 0x001c91b8: nop
  // 0x001c91bc: bne $v0, $zero, -> 0x001c9248
  // 0x001c91c0: nop
  // 0x001c91c4: unknown op=0x21 raw=0x87839004
  // 0x001c91c8: unknown op=0x0b raw=0x2c610011
  // 0x001c91cc: beq $at, $zero, -> 0x001c9248
  // 0x001c91d0: nop
  // 0x001c91d4: lui $a0, 0x0047
  // 0x001c91d8: addiu $a0, $a0, -2224
  // 0x001c91dc: sll $v1, $v1, 2
}
