// Tenchu Wrath of Heaven PS2 - FUN_002FCE50 size 64
int FUN_002FCE50(){
  // 0x002fce50: addiu $sp, $sp, -32
  // 0x002fce54: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002fce58: lw $v0, 0($a0)
  // 0x002fce5c: beq $v0, $zero, -> 0x002fce84
  // 0x002fce60: nop
  // 0x002fce64: unknown op=0x00 raw=0x000622c3
  // 0x002fce68: addiu $a2, $zero, 1
  // 0x002fce6c: addiu $a3, $sp, 28
  // 0x002fce70: jal 0x00118fe8
  // 0x002fce74: nop
  // 0x002fce78: sll $v0, $v0, 11
  // 0x002fce7c: beq $zero, $zero, -> 0x002fce90
  // 0x002fce80: nop
  // 0x002fce84: lw $a0, 48($a0)
  // 0x002fce88: jal 0x00111650
  // 0x002fce8c: nop
}
