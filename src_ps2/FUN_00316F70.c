// Tenchu Wrath of Heaven PS2 - FUN_00316F70 size 64
int FUN_00316F70(){
  // 0x00316f70: addiu $sp, $sp, -32
  // 0x00316f74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00316f78: VU/COP2 0x7fb00000
  // 0x00316f7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00316f80: unknown op=0x25 raw=0x94830244
  // 0x00316f84: andi $v1, $v1, 0x0008
  // 0x00316f88: beq $v1, $zero, -> 0x00316fa4
  // 0x00316f8c: nop
  // 0x00316f90: jal 0x00229710
  // 0x00316f94: nop
  // 0x00316f98: unknown op=0x25 raw=0x96030244
  // 0x00316f9c: andi $v1, $v1, 0xfff7
  // 0x00316fa0: unknown op=0x29 raw=0xa6030244
  // 0x00316fa4: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00316fa8: lq $s0, 0($sp) // PS2 128-bit
  // 0x00316fac: addiu $sp, $sp, 32
}
