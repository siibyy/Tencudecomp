// Tenchu Wrath of Heaven PS2 - FUN_00125F98 size 64
int FUN_00125F98(){
  // 0x00125f98: addiu $sp, $sp, -64
  // 0x00125f9c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00125fa0: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00125fa4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00125fa8: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00125fac: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00125fb0: jal 0x00127cf0
  // 0x00125fb4: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00125fb8: bltz $v0, -> 0x0012606c
  // 0x00125fbc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00125fc0: ori $a1, $zero, 0xf7c0
  // 0x00125fc4: unknown op=0x00 raw=0x00052bbc
  // 0x00125fc8: jal 0x001277c8
  // 0x00125fcc: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x00125fd0: jal 0x00127e90
  // 0x00125fd4: daddu $a0, $v0, $zero // 64-bit PS2
}
