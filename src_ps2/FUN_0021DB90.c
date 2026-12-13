// Tenchu Wrath of Heaven PS2 - FUN_0021DB90 size 64
int FUN_0021DB90(){
  // 0x0021db90: addiu $sp, $sp, -32
  // 0x0021db94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0021db98: VU/COP2 0x7fb00000
  // 0x0021db9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021dba0: lw $v0, 1228($a0)
  // 0x0021dba4: srl $v0, $v0, 2
  // 0x0021dba8: andi $v0, $v0, 0x0003
  // 0x0021dbac: unknown op=0x0b raw=0x2c410002
  // 0x0021dbb0: bne $at, $zero, -> 0x0021dc04
  // 0x0021dbb4: nop
  // 0x0021dbb8: lw $v0, 1264($s0)
  // 0x0021dbbc: addiu $a0, $v0, 32
  // 0x0021dbc0: addiu $a1, $s0, 704
  // 0x0021dbc4: jal 0x00151f60
  // 0x0021dbc8: nop
  // 0x0021dbcc: unknown op=0x31 raw=0xc60104e4
}
