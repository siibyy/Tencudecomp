// Tenchu Wrath of Heaven PS2 - FUN_00202020 size 64
int FUN_00202020(){
  // 0x00202020: jr $ra
  // 0x00202024: nop
  // 0x00202028: nop
  // 0x0020202c: nop
  // 0x00202030: addiu $sp, $sp, -48
  // 0x00202034: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00202038: VU/COP2 0x7fb10010
  // 0x0020203c: VU/COP2 0x7fb00000
  // 0x00202040: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00202044: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00202048: jal 0x0021dc50
  // 0x0020204c: nop
  // 0x00202050: bne $v0, $zero, -> 0x00202064
  // 0x00202054: nop
  // 0x00202058: daddu $v0, $s0, $zero // 64-bit PS2
  // 0x0020205c: beq $zero, $zero, -> 0x002024fc
}
