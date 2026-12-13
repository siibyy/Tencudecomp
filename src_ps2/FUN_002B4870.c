// Tenchu Wrath of Heaven PS2 - FUN_002B4870 size 64
int FUN_002B4870(){
  // 0x002b4870: addiu $sp, $sp, -16
  // 0x002b4874: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002b4878: unknown op=0x28 raw=0xa080005d
  // 0x002b487c: jal 0x00246c40
  // 0x002b4880: nop
  // 0x002b4884: andi $v1, $v0, 0xffff
  // 0x002b4888: addiu $v0, $zero, 12
  // 0x002b488c: beq $v1, $v0, -> 0x002b48ac
  // 0x002b4890: nop
  // 0x002b4894: jal 0x00246c40
  // 0x002b4898: nop
  // 0x002b489c: andi $v1, $v0, 0xffff
  // 0x002b48a0: addiu $v0, $zero, 13
  // 0x002b48a4: bne $v1, $v0, -> 0x002b48b8
  // 0x002b48a8: nop
  // 0x002b48ac: daddu $v0, $zero, $zero // 64-bit PS2
}
