// Tenchu Wrath of Heaven PS2 - FUN_002E1660 size 64
int FUN_002E1660(){
  // 0x002e1660: lw $v1, -27720($gp)
  // 0x002e1664: beq $v1, $zero, -> 0x002e16c4
  // 0x002e1668: nop
  // 0x002e166c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002e1670: beq $zero, $zero, -> 0x002e16b4
  // 0x002e1674: nop
  // 0x002e1678: sll $a1, $a2, 2
  // 0x002e167c: lui $v1, 0x0187
  // 0x002e1680: addiu $v1, $v1, 10336
  // 0x002e1684: addu $a1, $v1, $a1
  // 0x002e1688: lw $v1, 0($a1)
  // 0x002e168c: bne $a0, $v1, -> 0x002e16ac
  // 0x002e1690: nop
  // 0x002e1694: sw $zero, 0($a1)
  // 0x002e1698: lw $v1, -27720($gp)
  // 0x002e169c: addiu $v1, $v1, -1
}
