// Tenchu Wrath of Heaven PS2 - FUN_00120630 size 64
int FUN_00120630(){
  // 0x00120630: addiu $sp, $sp, -144
  // 0x00120634: sd $s6, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00120638: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0012063c: daddu $s6, $a1, $zero // 64-bit PS2
  // 0x00120640: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00120644: sd $s7, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00120648: sd $s5, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0012064c: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00120650: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00120654: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00120658: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0012065c: lw $s2, 8($s6)
  // 0x00120660: beq $s2, $zero, -> 0x001209c4
  // 0x00120664: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00120668: unknown op=0x25 raw=0x9623000c
  // 0x0012066c: andi $v0, $v1, 0x0008
}
