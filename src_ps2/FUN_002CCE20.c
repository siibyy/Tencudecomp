// Tenchu Wrath of Heaven PS2 - FUN_002CCE20 size 64
int FUN_002CCE20(){
  // 0x002cce20: addiu $sp, $sp, -16
  // 0x002cce24: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cce28: daddu $t2, $a3, $zero // 64-bit PS2
  // 0x002cce2c: andi $v0, $t0, 0x0004
  // 0x002cce30: beq $v0, $zero, -> 0x002cce44
  // 0x002cce34: nop
  // 0x002cce38: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002cce3c: beq $zero, $zero, -> 0x002ccf78
  // 0x002cce40: nop
  // 0x002cce44: andi $v0, $t0, 0x0008
  // 0x002cce48: beq $v0, $zero, -> 0x002cce94
  // 0x002cce4c: nop
  // 0x002cce50: sll $v0, $a2, 1
  // 0x002cce54: addu $v0, $v0, $a2
  // 0x002cce58: sll $v1, $v0, 3
  // 0x002cce5c: lui $v0, 0x0043
}
