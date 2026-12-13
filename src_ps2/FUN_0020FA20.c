// Tenchu Wrath of Heaven PS2 - FUN_0020FA20 size 64
int FUN_0020FA20(){
  // 0x0020fa20: addiu $sp, $sp, -16
  // 0x0020fa24: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0020fa28: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x0020fa2c: unknown op=0x25 raw=0x94840178
  // 0x0020fa30: addiu $v1, $zero, 44
  // 0x0020fa34: beq $a0, $v1, -> 0x0020fa90
  // 0x0020fa38: nop
  // 0x0020fa3c: addiu $v1, $zero, 19
  // 0x0020fa40: beq $a0, $v1, -> 0x0020fa5c
  // 0x0020fa44: nop
  // 0x0020fa48: addiu $v1, $zero, 43
  // 0x0020fa4c: beq $a0, $v1, -> 0x0020fa5c
  // 0x0020fa50: nop
  // 0x0020fa54: beq $zero, $zero, -> 0x0020fabc
  // 0x0020fa58: nop
  // 0x0020fa5c: lw $a0, -28772($gp)
}
