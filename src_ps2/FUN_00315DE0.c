// Tenchu Wrath of Heaven PS2 - FUN_00315DE0 size 64
int FUN_00315DE0(){
  // 0x00315de0: addiu $sp, $sp, -32
  // 0x00315de4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00315de8: VU/COP2 0x7fb00000
  // 0x00315dec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00315df0: unknown op=0x25 raw=0x94830232
  // 0x00315df4: andi $v1, $v1, 0x0008
  // 0x00315df8: bne $v1, $zero, -> 0x00315e20
  // 0x00315dfc: nop
  // 0x00315e00: jal 0x00229620
  // 0x00315e04: nop
  // 0x00315e08: unknown op=0x25 raw=0x96020232
  // 0x00315e0c: ori $v0, $v0, 0x0008
  // 0x00315e10: unknown op=0x29 raw=0xa6020232
  // 0x00315e14: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00315e18: jal 0x0015d420
  // 0x00315e1c: nop
}
