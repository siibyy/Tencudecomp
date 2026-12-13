// Tenchu Wrath of Heaven PS2 - FUN_003379B0 size 64
int FUN_003379B0(){
  // 0x003379b0: addiu $sp, $sp, -16
  // 0x003379b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x003379b8: unknown op=0x21 raw=0x84a30006
  // 0x003379bc: addiu $v0, $zero, 1
  // 0x003379c0: beq $v1, $v0, -> 0x003379f4
  // 0x003379c4: nop
  // 0x003379c8: beq $v1, $zero, -> 0x003379d8
  // 0x003379cc: nop
  // 0x003379d0: beq $zero, $zero, -> 0x00337a38
  // 0x003379d4: nop
  // 0x003379d8: lui $v0, 0x41f0
  // 0x003379dc: sw $v0, 0($a1)
  // 0x003379e0: addiu $v0, $zero, 40
  // 0x003379e4: unknown op=0x28 raw=0xa0a20004
  // 0x003379e8: unknown op=0x21 raw=0x84a20006
  // 0x003379ec: addiu $v0, $v0, 1
}
