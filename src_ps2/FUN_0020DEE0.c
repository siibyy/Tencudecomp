// Tenchu Wrath of Heaven PS2 - FUN_0020DEE0 size 64
int FUN_0020DEE0(){
  // 0x0020dee0: addiu $sp, $sp, -64
  // 0x0020dee4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0020dee8: VU/COP2 0x7fb10010
  // 0x0020deec: VU/COP2 0x7fb00000
  // 0x0020def0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0020def4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0020def8: lw $v0, 1160($a0)
  // 0x0020defc: beq $v0, $zero, -> 0x0020df7c
  // 0x0020df00: nop
  // 0x0020df04: andi $a2, $s0, 0xffff
  // 0x0020df08: addiu $a0, $sp, 48
  // 0x0020df0c: addiu $a1, $s1, 160
  // 0x0020df10: jal 0x00269820
  // 0x0020df14: nop
  // 0x0020df18: lw $v0, 1160($s1)
  // 0x0020df1c: addiu $v0, $v0, 32
}
