// Tenchu Wrath of Heaven PS2 - FUN_0034DBE0 size 64
int FUN_0034DBE0(){
  // 0x0034dbe0: addiu $sp, $sp, -48
  // 0x0034dbe4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0034dbe8: VU/COP2 0x7fb10010
  // 0x0034dbec: VU/COP2 0x7fb00000
  // 0x0034dbf0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0034dbf4: lw $v1, -28456($gp)
  // 0x0034dbf8: andi $v1, $v1, 0x0001
  // 0x0034dbfc: beq $v1, $zero, -> 0x0034dc14
  // 0x0034dc00: nop
  // 0x0034dc04: jal 0x002e3880
  // 0x0034dc08: nop
  // 0x0034dc0c: beq $zero, $zero, -> 0x0034dfb4
  // 0x0034dc10: nop
  // 0x0034dc14: lui $at, 0x0050
  // 0x0034dc18: lw $v1, 3692($at)
  // 0x0034dc1c: andi $v1, $v1, 0x0001
}
