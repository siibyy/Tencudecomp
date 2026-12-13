// Tenchu Wrath of Heaven PS2 - FUN_00315E40 size 64
int FUN_00315E40(){
  // 0x00315e40: addiu $sp, $sp, -32
  // 0x00315e44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00315e48: VU/COP2 0x7fb00000
  // 0x00315e4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00315e50: unknown op=0x25 raw=0x94830232
  // 0x00315e54: andi $v1, $v1, 0x0008
  // 0x00315e58: beq $v1, $zero, -> 0x00315e74
  // 0x00315e5c: nop
  // 0x00315e60: jal 0x00229710
  // 0x00315e64: nop
  // 0x00315e68: unknown op=0x25 raw=0x96030232
  // 0x00315e6c: andi $v1, $v1, 0xfff7
  // 0x00315e70: unknown op=0x29 raw=0xa6030232
  // 0x00315e74: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00315e78: lq $s0, 0($sp) // PS2 128-bit
  // 0x00315e7c: addiu $sp, $sp, 32
}
