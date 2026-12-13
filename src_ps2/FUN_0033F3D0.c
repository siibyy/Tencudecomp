// Tenchu Wrath of Heaven PS2 - FUN_0033F3D0 size 64
int FUN_0033F3D0(){
  // 0x0033f3d0: addiu $sp, $sp, -32
  // 0x0033f3d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0033f3d8: VU/COP2 0x7fb00000
  // 0x0033f3dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0033f3e0: unknown op=0x21 raw=0x848301e0
  // 0x0033f3e4: beq $v1, $zero, -> 0x0033f458
  // 0x0033f3e8: nop
  // 0x0033f3ec: unknown op=0x00 raw=0x00031c3c
  // 0x0033f3f0: unknown op=0x00 raw=0x00031c3f
  // 0x0033f3f4: unknown op=0x0a raw=0x28610064
  // 0x0033f3f8: beq $at, $zero, -> 0x0033f458
  // 0x0033f3fc: nop
  // 0x0033f400: unknown op=0x21 raw=0x860201e2
  // 0x0033f404: unknown op=0x0a raw=0x28410024
  // 0x0033f408: bne $at, $zero, -> 0x0033f438
  // 0x0033f40c: nop
}
