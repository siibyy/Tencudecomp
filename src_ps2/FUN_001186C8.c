// Tenchu Wrath of Heaven PS2 - FUN_001186C8 size 64
int FUN_001186C8(){
  // 0x001186c8: addiu $sp, $sp, -48
  // 0x001186cc: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001186d0: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001186d4: bne $a0, $zero, -> 0x0011872c
  // 0x001186d8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001186dc: lui $v0, 0x0038
  // 0x001186e0: lw $v1, -17136($v0)
  // 0x001186e4: blez $v1, -> 0x001186f4 // if <=0
  // 0x001186e8: lui $a0, 0x0047
  // 0x001186ec: jal 0x0010f000
  // 0x001186f0: addiu $a0, $a0, -11456
  // 0x001186f4: lui $s1, 0x0038
  // 0x001186f8: beq $zero, $zero, -> 0x00118708
  // 0x001186fc: lui $s0, 0x0038
  // 0x00118700: jal 0x00117b88
  // 0x00118704: addiu $a0, $zero, 60
}
