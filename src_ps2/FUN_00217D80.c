// Tenchu Wrath of Heaven PS2 - FUN_00217D80 size 64
int FUN_00217D80(){
  // 0x00217d80: addiu $sp, $sp, -32
  // 0x00217d84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00217d88: VU/COP2 0x7fb00000
  // 0x00217d8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00217d90: unknown op=0x21 raw=0x848302f2
  // 0x00217d94: addiu $v0, $zero, 2
  // 0x00217d98: beq $v1, $v0, -> 0x00217ea8
  // 0x00217d9c: nop
  // 0x00217da0: addiu $v0, $zero, 1
  // 0x00217da4: beq $v1, $v0, -> 0x00217e58
  // 0x00217da8: nop
  // 0x00217dac: beq $v1, $zero, -> 0x00217dbc
  // 0x00217db0: nop
  // 0x00217db4: beq $zero, $zero, -> 0x00217ec4
  // 0x00217db8: nop
  // 0x00217dbc: lui $v0, 0x0008
}
