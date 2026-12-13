// Tenchu Wrath of Heaven PS2 - FUN_003506B0 size 64
int FUN_003506B0(){
  // 0x003506b0: addiu $sp, $sp, -256
  // 0x003506b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003506b8: VU/COP2 0x7fb10020
  // 0x003506bc: VU/COP2 0x7fb00010
  // 0x003506c0: unknown op=0x39 raw=0xe7b40000
  // 0x003506c4: lui $v1, 0x0045
  // 0x003506c8: addiu $v1, $v1, 12448
  // 0x003506cc: addiu $a2, $sp, 240
  // 0x003506d0: lq $v1, 0($v1) // PS2 128-bit
  // 0x003506d4: VU/COP2 0x7cc30000
  // 0x003506d8: addiu $v1, $zero, 2
  // 0x003506dc: beq $a1, $v1, -> 0x003506e4
  // 0x003506e0: nop
  // 0x003506e4: lui $at, 0x0050
  // 0x003506e8: unknown op=0x21 raw=0x84260e72
  // 0x003506ec: addiu $v1, $zero, 3
}
