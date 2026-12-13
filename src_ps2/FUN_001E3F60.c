// Tenchu Wrath of Heaven PS2 - FUN_001E3F60 size 64
int FUN_001E3F60(){
  // 0x001e3f60: addiu $sp, $sp, -32
  // 0x001e3f64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e3f68: VU/COP2 0x7fb00000
  // 0x001e3f6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001e3f70: lui $a0, 0x001e
  // 0x001e3f74: addiu $a0, $a0, 13392
  // 0x001e3f78: addiu $a1, $zero, 23000
  // 0x001e3f7c: addiu $a2, $zero, 1312
  // 0x001e3f80: lui $a3, 0x0047
  // 0x001e3f84: addiu $a3, $a3, -1720
  // 0x001e3f88: jal 0x002e37c0
  // 0x001e3f8c: nop
  // 0x001e3f90: beq $v0, $zero, -> 0x001e3fec
  // 0x001e3f94: nop
  // 0x001e3f98: lui $v1, 0x001e
  // 0x001e3f9c: addiu $v1, $v1, 13536
}
