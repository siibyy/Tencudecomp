// Tenchu Wrath of Heaven PS2 - FUN_0010FA18 size 64
int FUN_0010FA18(){
  // 0x0010fa18: lw $v1, 16($a0)
  // 0x0010fa1c: lui $v0, 0xffff
  // 0x0010fa20: ori $v0, $v0, 0xfffe
  // 0x0010fa24: sw $zero, 24($a0)
  // 0x0010fa28: and $v1, $v1, $v0
  // 0x0010fa2c: jr $ra
  // 0x0010fa30: sw $v1, 16($a0)
  // 0x0010fa34: nop
  // 0x0010fa38: lw $a1, 36($a0)
  // 0x0010fa3c: lw $v1, 24($a0)
  // 0x0010fa40: div $a1, $v1
  // 0x0010fa44: beql $v1, $zero, -> 0x0010fa4c
  // 0x0010fa48: break // breakpoint
  // 0x0010fa4c: lw $a1, 20($a0)
  // 0x0010fa50: mfhi $v0
  // 0x0010fa54: addiu $v1, $v0, 1
}
