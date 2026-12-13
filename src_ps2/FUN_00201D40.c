// Tenchu Wrath of Heaven PS2 - FUN_00201D40 size 64
int FUN_00201D40(){
  // 0x00201d40: addiu $sp, $sp, -16
  // 0x00201d44: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00201d48: lw $v1, 816($a0)
  // 0x00201d4c: andi $v0, $v1, 0x1000
  // 0x00201d50: beq $v0, $zero, -> 0x00201d70
  // 0x00201d54: nop
  // 0x00201d58: addiu $a1, $zero, 4
  // 0x00201d5c: jal 0x0023c280
  // 0x00201d60: nop
  // 0x00201d64: addiu $v0, $zero, 1
  // 0x00201d68: beq $zero, $zero, -> 0x00201dc4
  // 0x00201d6c: nop
  // 0x00201d70: andi $v0, $v1, 0x8000
  // 0x00201d74: beq $v0, $zero, -> 0x00201d98
  // 0x00201d78: nop
  // 0x00201d7c: unknown op=0x29 raw=0xa48004b8
}
