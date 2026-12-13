// Tenchu Wrath of Heaven PS2 - FUN_0015DFA0 size 64
int FUN_0015DFA0(){
  // 0x0015dfa0: addiu $sp, $sp, -32
  // 0x0015dfa4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0015dfa8: VU/COP2 0x7fb00000
  // 0x0015dfac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0015dfb0: jal 0x0015dc30
  // 0x0015dfb4: nop
  // 0x0015dfb8: beq $v0, $zero, -> 0x0015e0b4
  // 0x0015dfbc: nop
  // 0x0015dfc0: lui $at, 0x0050
  // 0x0015dfc4: lw $v0, 3692($at)
  // 0x0015dfc8: andi $v0, $v0, 0x8000
  // 0x0015dfcc: beq $v0, $zero, -> 0x0015dfe0
  // 0x0015dfd0: nop
  // 0x0015dfd4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0015dfd8: beq $zero, $zero, -> 0x0015e0b8
  // 0x0015dfdc: nop
}
