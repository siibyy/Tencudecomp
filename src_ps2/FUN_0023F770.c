// Tenchu Wrath of Heaven PS2 - FUN_0023F770 size 64
int FUN_0023F770(){
  // 0x0023f770: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0023f774: beq $zero, $zero, -> 0x0023f7ac
  // 0x0023f778: nop
  // 0x0023f77c: addiu $a1, $zero, -1
  // 0x0023f780: sll $a0, $a2, 1
  // 0x0023f784: lui $v1, 0x0067
  // 0x0023f788: addiu $v1, $v1, -640
  // 0x0023f78c: addu $v1, $v1, $a0
  // 0x0023f790: unknown op=0x29 raw=0xa4650000
  // 0x0023f794: sll $a0, $a2, 2
  // 0x0023f798: lui $v1, 0x0067
  // 0x0023f79c: addiu $v1, $v1, -768
  // 0x0023f7a0: addu $v1, $v1, $a0
  // 0x0023f7a4: sw $a1, 0($v1)
  // 0x0023f7a8: addiu $a2, $a2, 1
  // 0x0023f7ac: nop
}
