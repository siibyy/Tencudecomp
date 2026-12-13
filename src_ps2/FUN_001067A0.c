// Tenchu Wrath of Heaven PS2 - FUN_001067A0 size 64
int FUN_001067A0(){
  // 0x001067a0: addiu $sp, $sp, -192
  // 0x001067a4: sd $s3, 112($sp) // PS2 64-bit Store Doubleword
  // 0x001067a8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001067ac: sd $s6, 160($sp) // PS2 64-bit Store Doubleword
  // 0x001067b0: sd $ra, 176($sp) // PS2 64-bit Store Doubleword
  // 0x001067b4: sd $s5, 144($sp) // PS2 64-bit Store Doubleword
  // 0x001067b8: addiu $s6, $zero, 1
  // 0x001067bc: sd $s4, 128($sp) // PS2 64-bit Store Doubleword
  // 0x001067c0: sd $s2, 96($sp) // PS2 64-bit Store Doubleword
  // 0x001067c4: sd $s1, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001067c8: jal 0x00107990
  // 0x001067cc: sd $s0, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001067d0: lui $v0, 0x1000
  // 0x001067d4: ori $v0, $v0, 0xb020
  // 0x001067d8: lw $v1, 0($v0)
  // 0x001067dc: beq $v1, $zero, -> 0x00106864
}
