// Tenchu Wrath of Heaven PS2 - FUN_00339280 size 64
int FUN_00339280(){
  // 0x00339280: addiu $sp, $sp, -64
  // 0x00339284: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00339288: VU/COP2 0x7fb20020
  // 0x0033928c: VU/COP2 0x7fb10010
  // 0x00339290: VU/COP2 0x7fb00000
  // 0x00339294: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00339298: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0033929c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x003392a0: lui $a0, 0x0034
  // 0x003392a4: addiu $a0, $a0, -27344
  // 0x003392a8: addiu $a1, $zero, 23000
  // 0x003392ac: addiu $a2, $zero, 10704
  // 0x003392b0: lui $a3, 0x0047
  // 0x003392b4: addiu $a3, $a3, 28632
  // 0x003392b8: jal 0x002e37c0
  // 0x003392bc: nop
}
