// Tenchu Wrath of Heaven PS2 - FUN_0010FA38 size 64
int FUN_0010FA38(){
  // 0x0010fa38: lw $a1, 36($a0)
  // 0x0010fa3c: lw $v1, 24($a0)
  // 0x0010fa40: div $a1, $v1
  // 0x0010fa44: beql $v1, $zero, -> 0x0010fa4c
  // 0x0010fa48: break // breakpoint
  // 0x0010fa4c: lw $a1, 20($a0)
  // 0x0010fa50: mfhi $v0
  // 0x0010fa54: addiu $v1, $v0, 1
  // 0x0010fa58: sll $v0, $v0, 6
  // 0x0010fa5c: sw $v1, 36($a0)
  // 0x0010fa60: jr $ra
  // 0x0010fa64: addu $v0, $a1, $v0
  // 0x0010fa68: addiu $sp, $sp, -16
  // 0x0010fa6c: bltz $a1, -> 0x0010fa84
  // 0x0010fa70: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010fa74: lw $v0, 32($a0)
}
