// Tenchu Wrath of Heaven PS2 - FUN_001AB250 size 64
int FUN_001AB250(){
  // 0x001ab250: addiu $sp, $sp, -64
  // 0x001ab254: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001ab258: VU/COP2 0x7fb10010
  // 0x001ab25c: VU/COP2 0x7fb00000
  // 0x001ab260: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001ab264: lui $a0, 0x001b
  // 0x001ab268: addiu $a0, $a0, -19536
  // 0x001ab26c: addiu $a1, $zero, 23000
  // 0x001ab270: addiu $a2, $zero, 1184
  // 0x001ab274: lui $a3, 0x0047
  // 0x001ab278: addiu $a3, $a3, -2712
  // 0x001ab27c: jal 0x002e37c0
  // 0x001ab280: nop
  // 0x001ab284: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001ab288: beq $s0, $zero, -> 0x001ab358
  // 0x001ab28c: nop
}
