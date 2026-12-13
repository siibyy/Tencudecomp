// Tenchu Wrath of Heaven PS2 - FUN_00259DC0 size 64
int FUN_00259DC0(){
  // 0x00259dc0: addiu $sp, $sp, -32
  // 0x00259dc4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00259dc8: sw $a2, 28($sp)
  // 0x00259dcc: lui $at, 0x0183
  // 0x00259dd0: lw $v0, 1836($at)
  // 0x00259dd4: beq $v0, $zero, -> 0x00259df0
  // 0x00259dd8: nop
  // 0x00259ddc: addiu $a2, $sp, 28
  // 0x00259de0: jalr $ra, $v0
  // 0x00259de4: nop
  // 0x00259de8: beq $zero, $zero, -> 0x00259df4
  // 0x00259dec: nop
  // 0x00259df0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00259df4: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00259df8: addiu $sp, $sp, 32
  // 0x00259dfc: jr $ra
}
