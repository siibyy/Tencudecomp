// Tenchu Wrath of Heaven PS2 - FUN_00306550 size 64
int FUN_00306550(){
  // 0x00306550: addiu $sp, $sp, -32
  // 0x00306554: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00306558: unknown op=0x39 raw=0xe7b40000
  // 0x0030655c: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x00306560: unknown op=0x31 raw=0xc4800000
  // 0x00306564: unknown op=0x31 raw=0xc4810004
  // 0x00306568: unknown op=0x31 raw=0xc4940008
  // 0x0030656c: unknown op=0x21 raw=0x87889004
  // 0x00306570: addiu $v0, $zero, 17
  // 0x00306574: beq $t0, $v0, -> 0x003071b0
  // 0x00306578: nop
  // 0x0030657c: addiu $v0, $zero, 25
  // 0x00306580: beq $t0, $v0, -> 0x00307178
  // 0x00306584: nop
  // 0x00306588: addiu $v0, $zero, 15
  // 0x0030658c: beq $t0, $v0, -> 0x00307178
}
