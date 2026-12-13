// Tenchu Wrath of Heaven PS2 - FUN_00318DC0 size 64
int FUN_00318DC0(){
  // 0x00318dc0: addiu $sp, $sp, -48
  // 0x00318dc4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00318dc8: VU/COP2 0x7fb10010
  // 0x00318dcc: VU/COP2 0x7fb00000
  // 0x00318dd0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00318dd4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00318dd8: addiu $a0, $zero, 100
  // 0x00318ddc: jal 0x00151650
  // 0x00318de0: nop
  // 0x00318de4: addiu $v1, $zero, 10057
  // 0x00318de8: beq $s1, $v1, -> 0x00318e54
  // 0x00318dec: nop
  // 0x00318df0: addiu $v1, $zero, 10056
  // 0x00318df4: beq $s1, $v1, -> 0x00318e04
  // 0x00318df8: nop
  // 0x00318dfc: beq $zero, $zero, -> 0x00318ea0
}
