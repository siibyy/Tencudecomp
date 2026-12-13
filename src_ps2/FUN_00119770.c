// Tenchu Wrath of Heaven PS2 - FUN_00119770 size 64
int FUN_00119770(){
  // 0x00119770: addiu $sp, $sp, -144
  // 0x00119774: lui $v0, 0x0050
  // 0x00119778: sd $s6, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0011977c: sd $s5, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00119780: addiu $s6, $v0, -6208
  // 0x00119784: sd $s4, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00119788: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x0011978c: sd $s3, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00119790: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00119794: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00119798: daddu $s3, $a3, $zero // 64-bit PS2
  // 0x0011979c: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x001197a0: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001197a4: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001197a8: lw $v0, 36($s6)
  // 0x001197ac: bne $v0, $zero, -> 0x001197bc
}
