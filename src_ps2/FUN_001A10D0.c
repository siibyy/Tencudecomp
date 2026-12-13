// Tenchu Wrath of Heaven PS2 - FUN_001A10D0 size 64
int FUN_001A10D0(){
  // 0x001a10d0: addiu $sp, $sp, -32
  // 0x001a10d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001a10d8: VU/COP2 0x7fb00000
  // 0x001a10dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a10e0: lui $a0, 0x001a
  // 0x001a10e4: addiu $a0, $a0, 4544
  // 0x001a10e8: addiu $a1, $zero, 23000
  // 0x001a10ec: addiu $a2, $zero, 2848
  // 0x001a10f0: lui $a3, 0x0047
  // 0x001a10f4: addiu $a3, $a3, -2856
  // 0x001a10f8: jal 0x002e37c0
  // 0x001a10fc: nop
  // 0x001a1100: beq $v0, $zero, -> 0x001a11a4
  // 0x001a1104: nop
  // 0x001a1108: lui $v1, 0x001a
  // 0x001a110c: addiu $v1, $v1, 6480
}
