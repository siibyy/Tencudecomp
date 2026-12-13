// Tenchu Wrath of Heaven PS2 - FUN_00189DD0 size 64
int FUN_00189DD0(){
  // 0x00189dd0: addiu $sp, $sp, -32
  // 0x00189dd4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00189dd8: VU/COP2 0x7fb00000
  // 0x00189ddc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00189de0: lui $a0, 0x0019
  // 0x00189de4: addiu $a0, $a0, -24592
  // 0x00189de8: addiu $a1, $zero, 23000
  // 0x00189dec: addiu $a2, $zero, 1072
  // 0x00189df0: lui $a3, 0x0047
  // 0x00189df4: addiu $a3, $a3, -3496
  // 0x00189df8: jal 0x002e37c0
  // 0x00189dfc: nop
  // 0x00189e00: beq $v0, $zero, -> 0x00189e64
  // 0x00189e04: nop
  // 0x00189e08: lui $v1, 0x0019
  // 0x00189e0c: addiu $v1, $v1, -23600
}
