// Tenchu Wrath of Heaven PS2 - FUN_002B4900 size 64
int FUN_002B4900(){
  // 0x002b4900: addiu $sp, $sp, -16
  // 0x002b4904: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002b4908: lui $at, 0x0187
  // 0x002b490c: lw $v0, 10800($at)
  // 0x002b4910: beq $v0, $zero, -> 0x002b4924
  // 0x002b4914: nop
  // 0x002b4918: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002b491c: beq $zero, $zero, -> 0x002b4930
  // 0x002b4920: nop
  // 0x002b4924: jal 0x00246be0
  // 0x002b4928: nop
  // 0x002b492c: addiu $v0, $zero, 1
  // 0x002b4930: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002b4934: addiu $sp, $sp, 16
  // 0x002b4938: jr $ra
  // 0x002b493c: nop
}
