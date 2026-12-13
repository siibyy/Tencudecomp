// Tenchu Wrath of Heaven PS2 - FUN_0023EE50 size 64
int FUN_0023EE50(){
  // 0x0023ee50: addiu $sp, $sp, -16
  // 0x0023ee54: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0023ee58: lw $v1, 788($a0)
  // 0x0023ee5c: andi $v1, $v1, 0x4000
  // 0x0023ee60: beq $v1, $zero, -> 0x0023eeac
  // 0x0023ee64: nop
  // 0x0023ee68: addiu $v0, $zero, 2
  // 0x0023ee6c: sb $v0, 136($a0)
  // 0x0023ee70: sb $zero, 137($a0)
  // 0x0023ee74: lw $v1, 788($a0)
  // 0x0023ee78: addiu $v0, $zero, -16385
  // 0x0023ee7c: and $v0, $v1, $v0
  // 0x0023ee80: sw $v0, 788($a0)
  // 0x0023ee84: lbu $a1, 907($a0)
  // 0x0023ee88: slti $at, $a1, 2
  // 0x0023ee8c: beq $at, $zero, -> 0x0023eea4
}
