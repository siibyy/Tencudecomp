// Tenchu Wrath of Heaven PS2 - FUN_002AAE20 size 64
int FUN_002AAE20(){
  // 0x002aae20: addiu $sp, $sp, -32
  // 0x002aae24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002aae28: VU/COP2 0x7fb00000
  // 0x002aae2c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002aae30: addiu $a0, $s0, 1664
  // 0x002aae34: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x002aae38: addiu $a2, $zero, 1
  // 0x002aae3c: jal 0x00241ff0
  // 0x002aae40: nop
  // 0x002aae44: sw $v0, 1192($s0)
  // 0x002aae48: lw $v0, 792($s0)
  // 0x002aae4c: andi $v0, $v0, 0x0200
  // 0x002aae50: bne $v0, $zero, -> 0x002ab174
  // 0x002aae54: nop
  // 0x002aae58: lw $v0, 788($s0)
  // 0x002aae5c: andi $v0, $v0, 0x0020
}
