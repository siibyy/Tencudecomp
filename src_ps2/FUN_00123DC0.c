// Tenchu Wrath of Heaven PS2 - FUN_00123DC0 size 64
int FUN_00123DC0(){
  // 0x00123dc0: daddu $t0, $a0, $zero // 64-bit PS2
  // 0x00123dc4: lui $v0, 0x0038
  // 0x00123dc8: daddu $v1, $a1, $zero // 64-bit PS2
  // 0x00123dcc: addiu $sp, $sp, -16
  // 0x00123dd0: daddu $a3, $a2, $zero // 64-bit PS2
  // 0x00123dd4: lw $a0, -9604($v0)
  // 0x00123dd8: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00123ddc: daddu $a1, $t0, $zero // 64-bit PS2
  // 0x00123de0: jal 0x00123b88
  // 0x00123de4: daddu $a2, $v1, $zero // 64-bit PS2
  // 0x00123de8: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00123dec: jr $ra
  // 0x00123df0: addiu $sp, $sp, 16
  // 0x00123df4: nop
  // 0x00123df8: lui $a1, 0x0047
  // 0x00123dfc: addiu $v0, $a0, -32
}
