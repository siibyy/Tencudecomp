// Tenchu Wrath of Heaven PS2 - FUN_001B80B0 size 64
int FUN_001B80B0(){
  // 0x001b80b0: addiu $sp, $sp, -48
  // 0x001b80b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b80b8: VU/COP2 0x7fb10010
  // 0x001b80bc: VU/COP2 0x7fb00000
  // 0x001b80c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001b80c4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001b80c8: unknown op=0x21 raw=0x87829004
  // 0x001b80cc: unknown op=0x0b raw=0x2c410011
  // 0x001b80d0: beq $at, $zero, -> 0x001b8188
  // 0x001b80d4: nop
  // 0x001b80d8: lui $v1, 0x0047
  // 0x001b80dc: addiu $v1, $v1, -2496
  // 0x001b80e0: sll $v0, $v0, 2
  // 0x001b80e4: addu $v0, $v0, $v1
  // 0x001b80e8: lw $v0, 0($v0)
  // 0x001b80ec: jr $v0
}
