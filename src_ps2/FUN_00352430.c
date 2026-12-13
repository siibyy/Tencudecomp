// Tenchu Wrath of Heaven PS2 - FUN_00352430 size 64
int FUN_00352430(){
  // 0x00352430: addiu $sp, $sp, -32
  // 0x00352434: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00352438: VU/COP2 0x7fb00000
  // 0x0035243c: lui $a0, 0x0035
  // 0x00352440: addiu $a0, $a0, 9008
  // 0x00352444: addiu $a1, $zero, 23000
  // 0x00352448: addiu $a2, $zero, 36
  // 0x0035244c: lui $a3, 0x0047
  // 0x00352450: addiu $a3, $a3, 28976
  // 0x00352454: jal 0x002e37c0
  // 0x00352458: nop
  // 0x0035245c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00352460: lui $v1, 0x0035
  // 0x00352464: addiu $v1, $v1, 9120
  // 0x00352468: sw $v1, 4($v0)
  // 0x0035246c: addiu $v1, $zero, 17
}
