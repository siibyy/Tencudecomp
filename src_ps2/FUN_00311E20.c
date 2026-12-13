// Tenchu Wrath of Heaven PS2 - FUN_00311E20 size 64
int FUN_00311E20(){
  // 0x00311e20: addiu $sp, $sp, -32
  // 0x00311e24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00311e28: VU/COP2 0x7fb00000
  // 0x00311e2c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00311e30: unknown op=0x25 raw=0x948200b8
  // 0x00311e34: andi $v0, $v0, 0x0008
  // 0x00311e38: bne $v0, $zero, -> 0x00311e54
  // 0x00311e3c: nop
  // 0x00311e40: jal 0x00229620
  // 0x00311e44: nop
  // 0x00311e48: unknown op=0x25 raw=0x960200b8
  // 0x00311e4c: ori $v0, $v0, 0x0008
  // 0x00311e50: unknown op=0x29 raw=0xa60200b8
  // 0x00311e54: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00311e58: jal 0x0015d420
  // 0x00311e5c: nop
}
