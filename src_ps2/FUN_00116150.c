// Tenchu Wrath of Heaven PS2 - FUN_00116150 size 64
int FUN_00116150(){
  // 0x00116150: j 0x00115600
  // 0x00116154: nop
  // 0x00116158: addiu $sp, $sp, -64
  // 0x0011615c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00116160: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00116164: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00116168: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011616c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00116170: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00116174: lui $a0, 0x0047
  // 0x00116178: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0011617c: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00116180: addiu $a0, $a0, -12064
  // 0x00116184: jal 0x00116038
  // 0x00116188: daddu $a2, $a3, $zero // 64-bit PS2
  // 0x0011618c: jal 0x00116150
}
