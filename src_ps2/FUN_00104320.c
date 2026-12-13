// Tenchu Wrath of Heaven PS2 - FUN_00104320 size 64
int FUN_00104320(){
  // 0x00104320: addiu $sp, $sp, -176
  // 0x00104324: sd $s4, 144($sp) // PS2 64-bit Store Doubleword
  // 0x00104328: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0010432c: sd $s3, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00104330: sd $s2, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00104334: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00104338: sd $s1, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0010433c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00104340: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x00104344: sd $s0, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00104348: sd $ra, 160($sp) // PS2 64-bit Store Doubleword
  // 0x0010434c: jal 0x00104010
  // 0x00104350: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x00104354: addiu $s0, $sp, 64
  // 0x00104358: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x0010435c: daddu $a0, $s0, $zero // 64-bit PS2
}
