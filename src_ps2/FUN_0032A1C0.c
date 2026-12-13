// Tenchu Wrath of Heaven PS2 - FUN_0032A1C0 size 64
int FUN_0032A1C0(){
  // 0x0032a1c0: unknown op=0x21 raw=0x84a60028
  // 0x0032a1c4: addiu $v1, $zero, 1
  // 0x0032a1c8: beq $a2, $v1, -> 0x0032a218
  // 0x0032a1cc: nop
  // 0x0032a1d0: beq $a2, $zero, -> 0x0032a1e0
  // 0x0032a1d4: nop
  // 0x0032a1d8: beq $zero, $zero, -> 0x0032a284
  // 0x0032a1dc: nop
  // 0x0032a1e0: lq $t0, 64($a0) // PS2 128-bit
  // 0x0032a1e4: VU/COP2 0x7ca80000
  // 0x0032a1e8: lq $t0, 64($a0) // PS2 128-bit
  // 0x0032a1ec: VU/COP2 0x7ca80010
  // 0x0032a1f0: lui $v1, 0x428c
  // 0x0032a1f4: sw $v1, 32($a1)
  // 0x0032a1f8: unknown op=0x29 raw=0xa4a00024
  // 0x0032a1fc: addiu $v1, $zero, 40
}
