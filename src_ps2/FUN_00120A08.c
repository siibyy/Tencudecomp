// Tenchu Wrath of Heaven PS2 - FUN_00120A08 size 64
int FUN_00120A08(){
  // 0x00120a08: addiu $sp, $sp, -96
  // 0x00120a0c: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00120a10: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00120a14: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x00120a18: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00120a1c: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x00120a20: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00120a24: addiu $s2, $a0, 472
  // 0x00120a28: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00120a2c: beq $s2, $zero, -> 0x00120a78
  // 0x00120a30: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00120a34: lw $s0, 4($s2)
  // 0x00120a38: addiu $s0, $s0, -1
  // 0x00120a3c: bltz $s0, -> 0x00120a6c
  // 0x00120a40: lw $s1, 8($s2)
  // 0x00120a44: nop
}
