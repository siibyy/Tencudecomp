// Tenchu Wrath of Heaven PS2 - FUN_00317FD0 size 64
int FUN_00317FD0(){
  // 0x00317fd0: addiu $sp, $sp, -32
  // 0x00317fd4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00317fd8: VU/COP2 0x7fb00000
  // 0x00317fdc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00317fe0: unknown op=0x25 raw=0x94830e62
  // 0x00317fe4: andi $v1, $v1, 0x0004
  // 0x00317fe8: bne $v1, $zero, -> 0x00318010
  // 0x00317fec: nop
  // 0x00317ff0: jal 0x00229620
  // 0x00317ff4: nop
  // 0x00317ff8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00317ffc: jal 0x0015d420
  // 0x00318000: nop
  // 0x00318004: unknown op=0x25 raw=0x96030e62
  // 0x00318008: ori $v1, $v1, 0x0004
  // 0x0031800c: unknown op=0x29 raw=0xa6030e62
}
