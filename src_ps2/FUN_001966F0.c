// Tenchu Wrath of Heaven PS2 - FUN_001966F0 size 64
int FUN_001966F0(){
  // 0x001966f0: addiu $sp, $sp, -32
  // 0x001966f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001966f8: VU/COP2 0x7fb00000
  // 0x001966fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00196700: lui $a0, 0x0019
  // 0x00196704: addiu $a0, $a0, 26464
  // 0x00196708: addiu $a1, $zero, 23000
  // 0x0019670c: addiu $a2, $zero, 44
  // 0x00196710: lui $a3, 0x0047
  // 0x00196714: addiu $a3, $a3, -3304
  // 0x00196718: jal 0x002e37c0
  // 0x0019671c: nop
  // 0x00196720: beq $v0, $zero, -> 0x00196744
  // 0x00196724: nop
  // 0x00196728: lui $v1, 0x0019
  // 0x0019672c: addiu $v1, $v1, 27248
}
