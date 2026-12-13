// Tenchu Wrath of Heaven PS2 - FUN_0023DC10 size 64
int FUN_0023DC10(){
  // 0x0023dc10: addiu $sp, $sp, -96
  // 0x0023dc14: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0023dc18: VU/COP2 0x7fb20020
  // 0x0023dc1c: VU/COP2 0x7fb10010
  // 0x0023dc20: VU/COP2 0x7fb00000
  // 0x0023dc24: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0023dc28: unknown op=0x24 raw=0x9085039c
  // 0x0023dc2c: addiu $v1, $zero, 1
  // 0x0023dc30: beq $a1, $v1, -> 0x0023dec8
  // 0x0023dc34: nop
  // 0x0023dc38: beq $a1, $zero, -> 0x0023dc48
  // 0x0023dc3c: nop
  // 0x0023dc40: beq $zero, $zero, -> 0x0023df14
  // 0x0023dc44: nop
  // 0x0023dc48: lw $v1, 792($s2)
  // 0x0023dc4c: andi $v1, $v1, 0x0200
}
