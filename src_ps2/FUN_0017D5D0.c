// Tenchu Wrath of Heaven PS2 - FUN_0017D5D0 size 64
int FUN_0017D5D0(){
  // 0x0017d5d0: addiu $sp, $sp, -48
  // 0x0017d5d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0017d5d8: VU/COP2 0x7fb10010
  // 0x0017d5dc: VU/COP2 0x7fb00000
  // 0x0017d5e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0017d5e4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0017d5e8: lui $a0, 0x0018
  // 0x0017d5ec: addiu $a0, $a0, -11392
  // 0x0017d5f0: addiu $a1, $zero, 23000
  // 0x0017d5f4: addiu $a2, $zero, 48
  // 0x0017d5f8: lui $a3, 0x0047
  // 0x0017d5fc: addiu $a3, $a3, -3744
  // 0x0017d600: jal 0x002e37c0
  // 0x0017d604: nop
  // 0x0017d608: beq $v0, $zero, -> 0x0017d634
  // 0x0017d60c: nop
}
