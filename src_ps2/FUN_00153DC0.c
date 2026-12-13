// Tenchu Wrath of Heaven PS2 - FUN_00153DC0 size 64
int FUN_00153DC0(){
  // 0x00153dc0: addiu $sp, $sp, -48
  // 0x00153dc4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00153dc8: VU/COP2 0x7fb10010
  // 0x00153dcc: VU/COP2 0x7fb00000
  // 0x00153dd0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00153dd4: beq $zero, $zero, -> 0x00153e10
  // 0x00153dd8: nop
  // 0x00153ddc: sll $v1, $s0, 3
  // 0x00153de0: unknown op=0x00 raw=0x00701823
  // 0x00153de4: sll $a0, $v1, 2
  // 0x00153de8: lui $v1, 0x0187
  // 0x00153dec: addiu $v1, $v1, 1504
  // 0x00153df0: addu $s1, $v1, $a0
  // 0x00153df4: lw $a0, 0($s1)
  // 0x00153df8: beq $a0, $zero, -> 0x00153e08
  // 0x00153dfc: nop
}
