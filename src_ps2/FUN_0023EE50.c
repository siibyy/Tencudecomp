// Tenchu Wrath of Heaven PS2 - FUN_0023EE50 size 64
int FUN_0023EE50(){
  // 0x0023ee50: addiu $sp, $sp, -16
  // 0x0023ee54: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0023ee58: lw $v1, 788($a0)
  // 0x0023ee5c: andi $v1, $v1, 0x4000
  // 0x0023ee60: beq $v1, $zero, -> 0x0023eeac
  // 0x0023ee64: nop
  // 0x0023ee68: addiu $v0, $zero, 2
  // 0x0023ee6c: unknown op=0x28 raw=0xa0820088
  // 0x0023ee70: unknown op=0x28 raw=0xa0800089
  // 0x0023ee74: lw $v1, 788($a0)
  // 0x0023ee78: addiu $v0, $zero, -16385
  // 0x0023ee7c: unknown op=0x00 raw=0x00621024
  // 0x0023ee80: sw $v0, 788($a0)
  // 0x0023ee84: unknown op=0x24 raw=0x9085038b
  // 0x0023ee88: unknown op=0x0a raw=0x28a10002
  // 0x0023ee8c: beq $at, $zero, -> 0x0023eea4
}
