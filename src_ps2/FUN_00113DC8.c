// Tenchu Wrath of Heaven PS2 - FUN_00113DC8 size 64
int FUN_00113DC8(){
  // 0x00113dc8: addiu $sp, $sp, -48
  // 0x00113dcc: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00113dd0: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00113dd4: lui $s1, 0x0050
  // 0x00113dd8: beq $zero, $zero, -> 0x00113e04
  // 0x00113ddc: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00113de0: lui $v0, 0x0010
  // 0x00113de4: addiu $v1, $zero, -1
  // 0x00113de8: addiu $v0, $v0, -1
  // 0x00113dec: nop
  // 0x00113df0: nop
  // 0x00113df4: nop
  // 0x00113df8: nop
  // 0x00113dfc: bne $v0, $v1, -> 0x00113de8
  // 0x00113e00: nop
  // 0x00113e04: addiu $s0, $s1, -13888
}
