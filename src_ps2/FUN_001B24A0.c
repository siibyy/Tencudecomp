// Tenchu Wrath of Heaven PS2 - FUN_001B24A0 size 64
int FUN_001B24A0(){
  // 0x001b24a0: addiu $sp, $sp, -64
  // 0x001b24a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b24a8: VU/COP2 0x7fb20020
  // 0x001b24ac: VU/COP2 0x7fb10010
  // 0x001b24b0: VU/COP2 0x7fb00000
  // 0x001b24b4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001b24b8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001b24bc: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001b24c0: lui $a0, 0x001b
  // 0x001b24c4: addiu $a0, $a0, 9568
  // 0x001b24c8: addiu $a1, $zero, 23000
  // 0x001b24cc: addiu $a2, $zero, 288
  // 0x001b24d0: lui $a3, 0x0047
  // 0x001b24d4: addiu $a3, $a3, -2616
  // 0x001b24d8: jal 0x002e37c0
  // 0x001b24dc: nop
}
