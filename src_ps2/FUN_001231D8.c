// Tenchu Wrath of Heaven PS2 - FUN_001231D8 size 64
int FUN_001231D8(){
  // 0x001231d8: addiu $sp, $sp, -48
  // 0x001231dc: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001231e0: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001231e4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001231e8: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x001231ec: lui $s1, 0x0187
  // 0x001231f0: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001231f4: daddu $a1, $a2, $zero // 64-bit PS2
  // 0x001231f8: jal 0x0010d738
  // 0x001231fc: sw $zero, 23812($s1)
  // 0x00123200: daddu $v1, $v0, $zero // 64-bit PS2
  // 0x00123204: addiu $v0, $zero, -1
  // 0x00123208: bne $v1, $v0, -> 0x00123220
  // 0x0012320c: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x00123210: lw $v0, 23812($s1)
  // 0x00123214: bnel $v0, $zero, -> 0x00123220
}
