// Tenchu Wrath of Heaven PS2 - FUN_001205D0 size 64
int FUN_001205D0(){
  // 0x001205d0: addiu $sp, $sp, -48
  // 0x001205d4: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001205d8: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001205dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001205e0: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x001205e4: lui $s1, 0x0187
  // 0x001205e8: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001205ec: daddu $a1, $a2, $zero // 64-bit PS2
  // 0x001205f0: jal 0x0010d718
  // 0x001205f4: sw $zero, 23812($s1)
  // 0x001205f8: daddu $v1, $v0, $zero // 64-bit PS2
  // 0x001205fc: addiu $v0, $zero, -1
  // 0x00120600: bne $v1, $v0, -> 0x00120618
  // 0x00120604: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x00120608: lw $v0, 23812($s1)
  // 0x0012060c: bnel $v0, $zero, -> 0x00120618
}
