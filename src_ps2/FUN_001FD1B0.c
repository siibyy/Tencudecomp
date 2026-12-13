// Tenchu Wrath of Heaven PS2 - FUN_001FD1B0 size 64
int FUN_001FD1B0(){
  // 0x001fd1b0: addiu $sp, $sp, -48
  // 0x001fd1b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001fd1b8: VU/COP2 0x7fb10010
  // 0x001fd1bc: VU/COP2 0x7fb00000
  // 0x001fd1c0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001fd1c4: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001fd1c8: jal 0x002a5800
  // 0x001fd1cc: nop
  // 0x001fd1d0: beq $v0, $zero, -> 0x001fd1e4
  // 0x001fd1d4: nop
  // 0x001fd1d8: addiu $v0, $zero, 1
  // 0x001fd1dc: beq $zero, $zero, -> 0x001fd314
  // 0x001fd1e0: nop
  // 0x001fd1e4: lw $v0, 816($s0)
  // 0x001fd1e8: andi $v0, $v0, 0x0020
  // 0x001fd1ec: beq $v0, $zero, -> 0x001fd210
}
