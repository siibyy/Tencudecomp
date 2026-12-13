// Tenchu Wrath of Heaven PS2 - FUN_002CF930 size 64
int FUN_002CF930(){
  // 0x002cf930: addiu $sp, $sp, -32
  // 0x002cf934: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cf938: andi $v0, $a1, 0x00ff
  // 0x002cf93c: unknown op=0x0a raw=0x28410018
  // 0x002cf940: bne $at, $zero, -> 0x002cf954
  // 0x002cf944: nop
  // 0x002cf948: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002cf94c: beq $zero, $zero, -> 0x002cf9e8
  // 0x002cf950: nop
  // 0x002cf954: andi $v0, $a0, 0xffff
  // 0x002cf958: unknown op=0x0a raw=0x28410bb9
  // 0x002cf95c: bne $at, $zero, -> 0x002cf9c4
  // 0x002cf960: nop
  // 0x002cf964: unknown op=0x0a raw=0x28410fa0
  // 0x002cf968: beq $at, $zero, -> 0x002cf998
  // 0x002cf96c: nop
}
