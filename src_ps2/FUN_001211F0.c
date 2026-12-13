// Tenchu Wrath of Heaven PS2 - FUN_001211F0 size 64
int FUN_001211F0(){
  // 0x001211f0: addiu $sp, $sp, -96
  // 0x001211f4: addiu $v1, $a1, 19
  // 0x001211f8: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001211fc: unknown op=0x0b raw=0x2c62001f
  // 0x00121200: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00121204: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00121208: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0012120c: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00121210: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00121214: bne $v0, $zero, -> 0x0012122c
  // 0x00121218: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0012121c: lui $v0, 0xffff
  // 0x00121220: ori $v0, $v0, 0xfff0
  // 0x00121224: beq $zero, $zero, -> 0x00121230
  // 0x00121228: unknown op=0x00 raw=0x00628824
  // 0x0012122c: addiu $s1, $zero, 16
}
