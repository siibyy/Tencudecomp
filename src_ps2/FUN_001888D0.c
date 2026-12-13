// Tenchu Wrath of Heaven PS2 - FUN_001888D0 size 64
int FUN_001888D0(){
  // 0x001888d0: addiu $sp, $sp, -64
  // 0x001888d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001888d8: VU/COP2 0x7fb20020
  // 0x001888dc: VU/COP2 0x7fb10010
  // 0x001888e0: VU/COP2 0x7fb00000
  // 0x001888e4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001888e8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001888ec: lui $a0, 0x0019
  // 0x001888f0: addiu $a0, $a0, -30240
  // 0x001888f4: addiu $a1, $zero, 23000
  // 0x001888f8: addiu $a2, $zero, 1280
  // 0x001888fc: lui $a3, 0x0047
  // 0x00188900: addiu $a3, $a3, -3512
  // 0x00188904: jal 0x002e37c0
  // 0x00188908: nop
  // 0x0018890c: daddu $s0, $v0, $zero // 64-bit PS2
}
