// Tenchu Wrath of Heaven PS2 - FUN_001DF250 size 64
int FUN_001DF250(){
  // 0x001df250: addiu $sp, $sp, -48
  // 0x001df254: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001df258: VU/COP2 0x7fb10010
  // 0x001df25c: VU/COP2 0x7fb00000
  // 0x001df260: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001df264: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001df268: lui $a0, 0x001e
  // 0x001df26c: addiu $a0, $a0, -3344
  // 0x001df270: addiu $a1, $zero, 23000
  // 0x001df274: addiu $a2, $zero, 1456
  // 0x001df278: lui $a3, 0x0047
  // 0x001df27c: addiu $a3, $a3, -1800
  // 0x001df280: jal 0x002e37c0
  // 0x001df284: nop
  // 0x001df288: beq $v0, $zero, -> 0x001df2d4
  // 0x001df28c: nop
}
