// Tenchu Wrath of Heaven PS2 - FUN_00274DB0 size 64
int FUN_00274DB0(){
  // 0x00274db0: addiu $sp, $sp, -48
  // 0x00274db4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00274db8: VU/COP2 0x7fb10010
  // 0x00274dbc: VU/COP2 0x7fb00000
  // 0x00274dc0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00274dc4: unknown op=0x21 raw=0x848202f2
  // 0x00274dc8: addiu $a0, $zero, 1
  // 0x00274dcc: beq $v0, $a0, -> 0x00274f04
  // 0x00274dd0: nop
  // 0x00274dd4: beq $v0, $zero, -> 0x00274de4
  // 0x00274dd8: nop
  // 0x00274ddc: beq $zero, $zero, -> 0x00275058
  // 0x00274de0: nop
  // 0x00274de4: addiu $v0, $zero, 141
  // 0x00274de8: sw $v0, 1752($s0)
  // 0x00274dec: lw $v1, 792($s0)
}
