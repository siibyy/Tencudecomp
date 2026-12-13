// Tenchu Wrath of Heaven PS2 - FUN_002E16D0 size 64
int FUN_002E16D0(){
  // 0x002e16d0: addiu $v0, $zero, -1
  // 0x002e16d4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002e16d8: beq $zero, $zero, -> 0x002e173c
  // 0x002e16dc: nop
  // 0x002e16e0: sll $a1, $a2, 2
  // 0x002e16e4: lui $v1, 0x0187
  // 0x002e16e8: addiu $v1, $v1, 10336
  // 0x002e16ec: addu $a1, $v1, $a1
  // 0x002e16f0: lw $v1, 0($a1)
  // 0x002e16f4: bne $v1, $zero, -> 0x002e1734
  // 0x002e16f8: nop
  // 0x002e16fc: sw $a0, 0($a1)
  // 0x002e1700: lw $v0, -27720($gp)
  // 0x002e1704: addiu $v0, $v0, 1
  // 0x002e1708: sw $v0, -27720($gp)
  // 0x002e170c: daddu $v0, $a2, $zero // 64-bit PS2
}
