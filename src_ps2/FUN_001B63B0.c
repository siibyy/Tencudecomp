// Tenchu Wrath of Heaven PS2 - FUN_001B63B0 size 64
int FUN_001B63B0(){
  // 0x001b63b0: addiu $sp, $sp, -48
  // 0x001b63b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b63b8: VU/COP2 0x7fb10010
  // 0x001b63bc: VU/COP2 0x7fb00000
  // 0x001b63c0: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x001b63c4: beq $zero, $zero, -> 0x001b6418
  // 0x001b63c8: nop
  // 0x001b63cc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001b63d0: beq $zero, $zero, -> 0x001b63f4
  // 0x001b63d4: nop
  // 0x001b63d8: sll $v1, $s1, 4
  // 0x001b63dc: lui $v0, 0x0039
  // 0x001b63e0: addiu $v0, $v0, 14608
  // 0x001b63e4: addu $a0, $v0, $v1
  // 0x001b63e8: jal 0x001b6440
  // 0x001b63ec: nop
}
