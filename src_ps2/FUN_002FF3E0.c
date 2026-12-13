// Tenchu Wrath of Heaven PS2 - FUN_002FF3E0 size 64
int FUN_002FF3E0(){
  // 0x002ff3e0: addiu $sp, $sp, -32
  // 0x002ff3e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ff3e8: VU/COP2 0x7fb00000
  // 0x002ff3ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ff3f0: jal 0x002ff420
  // 0x002ff3f4: nop
  // 0x002ff3f8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002ff3fc: daddu $a1, $v0, $zero // 64-bit PS2
  // 0x002ff400: jal 0x0024b740
  // 0x002ff404: nop
  // 0x002ff408: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002ff40c: lq $s0, 0($sp) // PS2 128-bit
  // 0x002ff410: addiu $sp, $sp, 32
  // 0x002ff414: jr $ra
  // 0x002ff418: nop
  // 0x002ff41c: nop
}
