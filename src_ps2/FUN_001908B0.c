// Tenchu Wrath of Heaven PS2 - FUN_001908B0 size 64
int FUN_001908B0(){
  // 0x001908b0: lh $a2, 46($a0)
  // 0x001908b4: addiu $v1, $zero, 1
  // 0x001908b8: beq $a2, $v1, -> 0x00190900
  // 0x001908bc: nop
  // 0x001908c0: beq $a2, $zero, -> 0x001908d0
  // 0x001908c4: nop
  // 0x001908c8: beq $zero, $zero, -> 0x00190900
  // 0x001908cc: nop
  // 0x001908d0: addiu $v1, $zero, 120
  // 0x001908d4: sb $v1, 4($a1)
  // 0x001908d8: lbu $v1, 4($a1)
  // 0x001908dc: subu $a2, $zero, $v1
  // 0x001908e0: lh $v1, 40($a0)
  // 0x001908e4: div $a2, $v1
  // 0x001908e8: nop
  // 0x001908ec: nop
}
