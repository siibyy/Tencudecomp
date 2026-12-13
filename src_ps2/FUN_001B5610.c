// Tenchu Wrath of Heaven PS2 - FUN_001B5610 size 64
int FUN_001B5610(){
  // 0x001b5610: addiu $sp, $sp, -48
  // 0x001b5614: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b5618: VU/COP2 0x7fb10010
  // 0x001b561c: VU/COP2 0x7fb00000
  // 0x001b5620: unknown op=0x21 raw=0x87849004
  // 0x001b5624: addiu $v1, $zero, 22
  // 0x001b5628: beq $a0, $v1, -> 0x001b56d4
  // 0x001b562c: nop
  // 0x001b5630: addiu $v1, $zero, 12
  // 0x001b5634: beq $a0, $v1, -> 0x001b56d4
  // 0x001b5638: nop
  // 0x001b563c: addiu $v1, $zero, 4
  // 0x001b5640: beq $a0, $v1, -> 0x001b5650
  // 0x001b5644: nop
  // 0x001b5648: beq $zero, $zero, -> 0x001b5754
  // 0x001b564c: nop
}
