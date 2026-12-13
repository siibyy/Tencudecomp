// Tenchu Wrath of Heaven PS2 - FUN_00117330 size 64
int FUN_00117330(){
  // 0x00117330: addiu $sp, $sp, -80
  // 0x00117334: lui $v0, 0x0050
  // 0x00117338: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011733c: addiu $v1, $zero, 10
  // 0x00117340: addiu $s0, $v0, -7488
  // 0x00117344: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00117348: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011734c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00117350: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00117354: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00117358: sw $a2, 12($s0)
  // 0x0011735c: lui $a0, 0x0050
  // 0x00117360: sw $v1, -7488($v0)
  // 0x00117364: addiu $a0, $a0, -8064
  // 0x00117368: sw $s2, 4($s0)
  // 0x0011736c: addiu $a1, $zero, 1
}
