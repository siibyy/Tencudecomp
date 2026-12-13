// Tenchu Wrath of Heaven PS2 - FUN_00224B80 size 64
int FUN_00224B80(){
  // 0x00224b80: addiu $sp, $sp, -64
  // 0x00224b84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00224b88: VU/COP2 0x7fb20020
  // 0x00224b8c: VU/COP2 0x7fb10010
  // 0x00224b90: VU/COP2 0x7fb00000
  // 0x00224b94: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00224b98: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00224b9c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00224ba0: lui $a0, 0x0022
  // 0x00224ba4: addiu $a0, $a0, 19440
  // 0x00224ba8: addiu $a1, $zero, 144
  // 0x00224bac: addiu $a2, $zero, 512
  // 0x00224bb0: lui $a3, 0x0047
  // 0x00224bb4: addiu $a3, $a3, 720
  // 0x00224bb8: jal 0x002e37c0
  // 0x00224bbc: nop
}
