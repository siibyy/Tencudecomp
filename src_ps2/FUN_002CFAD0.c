// Tenchu Wrath of Heaven PS2 - FUN_002CFAD0 size 64
int FUN_002CFAD0(){
  // 0x002cfad0: addiu $sp, $sp, -16
  // 0x002cfad4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cfad8: andi $v0, $a1, 0xffff
  // 0x002cfadc: unknown op=0x0a raw=0x28410018
  // 0x002cfae0: bne $at, $zero, -> 0x002cfaf4
  // 0x002cfae4: nop
  // 0x002cfae8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002cfaec: beq $zero, $zero, -> 0x002cfb40
  // 0x002cfaf0: nop
  // 0x002cfaf4: andi $v0, $a0, 0xffff
  // 0x002cfaf8: unknown op=0x0a raw=0x28410bb9
  // 0x002cfafc: bne $at, $zero, -> 0x002cfb38
  // 0x002cfb00: nop
  // 0x002cfb04: unknown op=0x0a raw=0x28410fa0
  // 0x002cfb08: beq $at, $zero, -> 0x002cfb38
  // 0x002cfb0c: nop
}
