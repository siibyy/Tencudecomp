// Tenchu Wrath of Heaven PS2 - FUN_0034FE10 size 64
int FUN_0034FE10(){
  // 0x0034fe10: addiu $sp, $sp, -32
  // 0x0034fe14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0034fe18: VU/COP2 0x7fb00000
  // 0x0034fe1c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0034fe20: lw $v0, -28456($gp)
  // 0x0034fe24: andi $v0, $v0, 0x0001
  // 0x0034fe28: bne $v0, $zero, -> 0x0034fe48
  // 0x0034fe2c: nop
  // 0x0034fe30: unknown op=0x24 raw=0x92020040
  // 0x0034fe34: bne $v0, $zero, -> 0x0034fe5c
  // 0x0034fe38: nop
  // 0x0034fe3c: unknown op=0x24 raw=0x92020064
  // 0x0034fe40: bne $v0, $zero, -> 0x0034fe5c
  // 0x0034fe44: nop
  // 0x0034fe48: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0034fe4c: jal 0x002e3880
}
