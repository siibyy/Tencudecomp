// Tenchu Wrath of Heaven PS2 - FUN_00110D40 size 64
int FUN_00110D40(){
  // 0x00110d40: addiu $sp, $sp, -128
  // 0x00110d44: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00110d48: sd $s0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00110d4c: lui $s0, 0x0050
  // 0x00110d50: sd $s1, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00110d54: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00110d58: addiu $s1, $s0, -13952
  // 0x00110d5c: sd $s4, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00110d60: sd $s3, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00110d64: jal 0x0010f7a8
  // 0x00110d68: sd $s2, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00110d6c: sw $zero, -13952($s0)
  // 0x00110d70: jal 0x00115ba0
  // 0x00110d74: sw $zero, 4($s1)
  // 0x00110d78: lui $a1, 0x0011
  // 0x00110d7c: lui $a2, 0x0050
}
