// Tenchu Wrath of Heaven PS2 - FUN_001EA9D0 size 64
int FUN_001EA9D0(){
  // 0x001ea9d0: addiu $sp, $sp, -32
  // 0x001ea9d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001ea9d8: VU/COP2 0x7fb00000
  // 0x001ea9dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001ea9e0: lui $a0, 0x001f
  // 0x001ea9e4: addiu $a0, $a0, -21952
  // 0x001ea9e8: addiu $a1, $zero, 23000
  // 0x001ea9ec: addiu $a2, $zero, 64
  // 0x001ea9f0: lui $a3, 0x0047
  // 0x001ea9f4: addiu $a3, $a3, -1608
  // 0x001ea9f8: jal 0x002e37c0
  // 0x001ea9fc: nop
  // 0x001eaa00: beq $v0, $zero, -> 0x001eaa2c
  // 0x001eaa04: nop
  // 0x001eaa08: addiu $v1, $zero, 17
  // 0x001eaa0c: unknown op=0x28 raw=0xa043001a
}
