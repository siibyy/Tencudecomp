// Tenchu Wrath of Heaven PS2 - FUN_00324590 size 64
int FUN_00324590(){
  // 0x00324590: addiu $sp, $sp, -48
  // 0x00324594: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00324598: VU/COP2 0x7fb10010
  // 0x0032459c: VU/COP2 0x7fb00000
  // 0x003245a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x003245a4: lui $a0, 0x0032
  // 0x003245a8: addiu $a0, $a0, 18000
  // 0x003245ac: addiu $a1, $zero, 23000
  // 0x003245b0: addiu $a2, $zero, 928
  // 0x003245b4: lui $a3, 0x0047
  // 0x003245b8: addiu $a3, $a3, 28400
  // 0x003245bc: jal 0x002e37c0
  // 0x003245c0: nop
  // 0x003245c4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x003245c8: beq $s0, $zero, -> 0x00324628
  // 0x003245cc: nop
}
