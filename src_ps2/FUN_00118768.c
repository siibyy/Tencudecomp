// Tenchu Wrath of Heaven PS2 - FUN_00118768 size 64
int FUN_00118768(){
  // 0x00118768: addiu $sp, $sp, -32
  // 0x0011876c: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00118770: bne $a0, $zero, -> 0x001187b8
  // 0x00118774: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00118778: lui $v0, 0x0038
  // 0x0011877c: lw $v1, -17136($v0)
  // 0x00118780: blez $v1, -> 0x00118790 // if <=0
  // 0x00118784: lui $a0, 0x0047
  // 0x00118788: jal 0x0010f000
  // 0x0011878c: addiu $a0, $a0, -11440
  // 0x00118790: beq $zero, $zero, -> 0x001187a0
  // 0x00118794: lui $s0, 0x0038
  // 0x00118798: jal 0x00117b88
  // 0x0011879c: addiu $a0, $zero, 60
  // 0x001187a0: jal 0x001101d8
  // 0x001187a4: addiu $a0, $s0, -10424
}
