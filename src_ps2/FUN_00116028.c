// Tenchu Wrath of Heaven PS2 - FUN_00116028 size 64
int FUN_00116028(){
  // 0x00116028: addiu $v1, $zero, 116
  // 0x0011602c: unknown op=0x00 raw=0x0000000c
  // 0x00116030: jr $ra
  // 0x00116034: nop
  // 0x00116038: addiu $sp, $sp, -128
  // 0x0011603c: lui $v0, 0x0038
  // 0x00116040: sd $s3, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00116044: lui $v1, 0x0038
  // 0x00116048: lw $s3, -22048($v0)
  // 0x0011604c: addiu $a3, $v1, -19304
  // 0x00116050: sd $s5, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00116054: sd $s4, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00116058: addiu $v0, $s3, 64
  // 0x0011605c: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00116060: daddu $s5, $v0, $zero // 64-bit PS2
  // 0x00116064: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
}
