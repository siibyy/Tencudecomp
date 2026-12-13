// Tenchu Wrath of Heaven PS2 - FUN_00117028 size 64
int FUN_00117028(){
  // 0x00117028: addiu $sp, $sp, -80
  // 0x0011702c: lui $v1, 0x0050
  // 0x00117030: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00117034: addiu $v0, $zero, 6
  // 0x00117038: addiu $s0, $v1, -7488
  // 0x0011703c: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00117040: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00117044: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00117048: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0011704c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00117050: sw $a2, 12($s0)
  // 0x00117054: lui $a0, 0x0050
  // 0x00117058: sw $a3, 16($s0)
  // 0x0011705c: addiu $a0, $a0, -8064
  // 0x00117060: sw $v0, -7488($v1)
  // 0x00117064: addiu $a1, $zero, 1
}
