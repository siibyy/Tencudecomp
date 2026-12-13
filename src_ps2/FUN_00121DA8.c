// Tenchu Wrath of Heaven PS2 - FUN_00121DA8 size 64
int FUN_00121DA8(){
  // 0x00121da8: addiu $sp, $sp, -48
  // 0x00121dac: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00121db0: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00121db4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00121db8: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00121dbc: lw $v1, 76($s0)
  // 0x00121dc0: bne $v1, $zero, -> 0x00121de0
  // 0x00121dc4: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00121dc8: addiu $a1, $zero, 4
  // 0x00121dcc: jal 0x0011e8d0
  // 0x00121dd0: addiu $a2, $zero, 16
  // 0x00121dd4: beq $v0, $zero, -> 0x00121e24
  // 0x00121dd8: sw $v0, 76($s0)
  // 0x00121ddc: daddu $v1, $v0, $zero // 64-bit PS2
  // 0x00121de0: sll $v0, $s1, 2
  // 0x00121de4: addu $a0, $v0, $v1
}
