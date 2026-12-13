// Tenchu Wrath of Heaven PS2 - FUN_00118C28 size 64
int FUN_00118C28(){
  // 0x00118c28: addiu $sp, $sp, -160
  // 0x00118c2c: sd $s6, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00118c30: lui $s6, 0x0038
  // 0x00118c34: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00118c38: lw $v0, -17136($s6)
  // 0x00118c3c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00118c40: sd $ra, 144($sp) // PS2 64-bit Store Doubleword
  // 0x00118c44: sd $s7, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00118c48: sd $s5, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00118c4c: sd $s4, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00118c50: sd $s3, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00118c54: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00118c58: blez $v0, -> 0x00118c6c // if <=0
  // 0x00118c5c: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00118c60: lui $a0, 0x0047
  // 0x00118c64: jal 0x0010f000
}
