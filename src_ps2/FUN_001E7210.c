// Tenchu Wrath of Heaven PS2 - FUN_001E7210 size 64
int FUN_001E7210(){
  // 0x001e7210: addiu $sp, $sp, -32
  // 0x001e7214: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e7218: VU/COP2 0x7fb00000
  // 0x001e721c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001e7220: lui $a0, 0x001e
  // 0x001e7224: addiu $a0, $a0, 29376
  // 0x001e7228: addiu $a1, $zero, 23000
  // 0x001e722c: addiu $a2, $zero, 880
  // 0x001e7230: lui $a3, 0x0047
  // 0x001e7234: addiu $a3, $a3, -1680
  // 0x001e7238: jal 0x002e37c0
  // 0x001e723c: nop
  // 0x001e7240: beq $v0, $zero, -> 0x001e729c
  // 0x001e7244: nop
  // 0x001e7248: lui $v1, 0x001e
  // 0x001e724c: addiu $v1, $v1, 30208
}
