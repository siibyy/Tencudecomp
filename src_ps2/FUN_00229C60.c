// Tenchu Wrath of Heaven PS2 - FUN_00229C60 size 64
int FUN_00229C60(){
  // 0x00229c60: addiu $sp, $sp, -32
  // 0x00229c64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00229c68: VU/COP2 0x7fb00000
  // 0x00229c6c: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00229c70: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00229c74: beq $s0, $zero, -> 0x00229cb0
  // 0x00229c78: nop
  // 0x00229c7c: addiu $a0, $v0, 32
  // 0x00229c80: unknown op=0x31 raw=0xc44c0044
  // 0x00229c84: unknown op=0x31 raw=0xc44d0040
  // 0x00229c88: addiu $a1, $s0, 32
  // 0x00229c8c: unknown op=0x31 raw=0xc60e0044
  // 0x00229c90: unknown op=0x31 raw=0xc60f0040
  // 0x00229c94: jal 0x00228e90
  // 0x00229c98: nop
  // 0x00229c9c: beq $v0, $zero, -> 0x00229cb0
}
