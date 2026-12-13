// Tenchu Wrath of Heaven PS2 - FUN_0027D850 size 64
int FUN_0027D850(){
  // 0x0027d850: addiu $sp, $sp, -48
  // 0x0027d854: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0027d858: VU/COP2 0x7fb10010
  // 0x0027d85c: VU/COP2 0x7fb00000
  // 0x0027d860: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0027d864: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0027d868: jal 0x0022f630
  // 0x0027d86c: nop
  // 0x0027d870: beq $v0, $zero, -> 0x0027d894
  // 0x0027d874: nop
  // 0x0027d878: unknown op=0x21 raw=0x8622002c
  // 0x0027d87c: beq $v0, $zero, -> 0x0027d888
  // 0x0027d880: nop
  // 0x0027d884: ori $s0, $s0, 0x0001
  // 0x0027d888: daddu $v0, $s0, $zero // 64-bit PS2
  // 0x0027d88c: beq $zero, $zero, -> 0x0027d898
}
