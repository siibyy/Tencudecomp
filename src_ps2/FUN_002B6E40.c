// Tenchu Wrath of Heaven PS2 - FUN_002B6E40 size 64
int FUN_002B6E40(){
  // 0x002b6e40: addiu $sp, $sp, -48
  // 0x002b6e44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002b6e48: VU/COP2 0x7fb10010
  // 0x002b6e4c: VU/COP2 0x7fb00000
  // 0x002b6e50: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b6e54: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002b6e58: unknown op=0x0a raw=0x2a220080
  // 0x002b6e5c: bne $v0, $zero, -> 0x002b6e78
  // 0x002b6e60: nop
  // 0x002b6e64: lui $a0, 0x0047
  // 0x002b6e68: addiu $a0, $a0, 7552
  // 0x002b6e6c: jal 0x0010f000
  // 0x002b6e70: nop
  // 0x002b6e74: unknown op=0x00 raw=0x0000000d
  // 0x002b6e78: lui $at, 0x004f
  // 0x002b6e7c: lq $v0, 29248($at) // PS2 128-bit
}
