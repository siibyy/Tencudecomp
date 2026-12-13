// Tenchu Wrath of Heaven PS2 - FUN_00316F10 size 64
int FUN_00316F10(){
  // 0x00316f10: addiu $sp, $sp, -32
  // 0x00316f14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00316f18: VU/COP2 0x7fb00000
  // 0x00316f1c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00316f20: unknown op=0x25 raw=0x94830244
  // 0x00316f24: andi $v1, $v1, 0x0008
  // 0x00316f28: bne $v1, $zero, -> 0x00316f50
  // 0x00316f2c: nop
  // 0x00316f30: jal 0x00229620
  // 0x00316f34: nop
  // 0x00316f38: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00316f3c: jal 0x0015d420
  // 0x00316f40: nop
  // 0x00316f44: unknown op=0x25 raw=0x96030244
  // 0x00316f48: ori $v1, $v1, 0x0008
  // 0x00316f4c: unknown op=0x29 raw=0xa6030244
}
