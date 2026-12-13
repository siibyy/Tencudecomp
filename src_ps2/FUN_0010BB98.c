// Tenchu Wrath of Heaven PS2 - FUN_0010BB98 size 64
int FUN_0010BB98(){
  // 0x0010bb98: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x0010bb9c: lui $a0, 0x0047
  // 0x0010bba0: j 0x0010f000
  // 0x0010bba4: addiu $a0, $a0, -13176
  // 0x0010bba8: addiu $sp, $sp, -288
  // 0x0010bbac: sd $s0, 256($sp) // PS2 64-bit Store Doubleword
  // 0x0010bbb0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010bbb4: sd $ra, 272($sp) // PS2 64-bit Store Doubleword
  // 0x0010bbb8: jal 0x001232c0
  // 0x0010bbbc: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x0010bbc0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0010bbc4: jal 0x0010bbe0
  // 0x0010bbc8: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x0010bbcc: ld $ra, 272($sp) // PS2 64-bit Load Doubleword
  // 0x0010bbd0: ld $s0, 256($sp) // PS2 64-bit Load Doubleword
  // 0x0010bbd4: jr $ra
}
