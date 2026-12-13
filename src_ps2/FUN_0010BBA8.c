// Tenchu Wrath of Heaven PS2 - FUN_0010BBA8 size 64
int FUN_0010BBA8(){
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
  // 0x0010bbd8: addiu $sp, $sp, 288
  // 0x0010bbdc: nop
  // 0x0010bbe0: addiu $sp, $sp, -32
  // 0x0010bbe4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
}
