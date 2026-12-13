// Tenchu Wrath of Heaven PS2 - FUN_002E15F0 size 64
int FUN_002E15F0(){
  // 0x002e15f0: addiu $sp, $sp, -16
  // 0x002e15f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e15f8: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002e15fc: beq $zero, $zero, -> 0x002e162c
  // 0x002e1600: nop
  // 0x002e1604: sll $v1, $a0, 2
  // 0x002e1608: lui $v0, 0x0187
  // 0x002e160c: addiu $v0, $v0, 10336
  // 0x002e1610: addu $v1, $v0, $v1
  // 0x002e1614: lw $v0, 0($v1)
  // 0x002e1618: beq $v0, $zero, -> 0x002e1628
  // 0x002e161c: nop
  // 0x002e1620: unknown op=0x28 raw=0xa040003c
  // 0x002e1624: sw $zero, 0($v1)
  // 0x002e1628: addiu $a0, $a0, 1
  // 0x002e162c: nop
}
