// Tenchu Wrath of Heaven PS2 - FUN_00161DB0 size 64
int FUN_00161DB0(){
  // 0x00161db0: addiu $sp, $sp, -48
  // 0x00161db4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00161db8: VU/COP2 0x7fb00000
  // 0x00161dbc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00161dc0: unknown op=0x21 raw=0x848502f2
  // 0x00161dc4: addiu $v1, $zero, 1
  // 0x00161dc8: beq $a1, $v1, -> 0x00161e34
  // 0x00161dcc: nop
  // 0x00161dd0: beq $a1, $zero, -> 0x00161de0
  // 0x00161dd4: nop
  // 0x00161dd8: beq $zero, $zero, -> 0x00161f2c
  // 0x00161ddc: nop
  // 0x00161de0: addiu $a1, $zero, 6
  // 0x00161de4: jal 0x0023c2c0
  // 0x00161de8: nop
  // 0x00161dec: lw $v0, 792($s0)
}
