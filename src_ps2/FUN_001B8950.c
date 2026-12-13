// Tenchu Wrath of Heaven PS2 - FUN_001B8950 size 64
int FUN_001B8950(){
  // 0x001b8950: addiu $sp, $sp, -48
  // 0x001b8954: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b8958: VU/COP2 0x7fb10010
  // 0x001b895c: VU/COP2 0x7fb00000
  // 0x001b8960: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001b8964: lui $a0, 0x001c
  // 0x001b8968: addiu $a0, $a0, -30208
  // 0x001b896c: addiu $a1, $zero, 23000
  // 0x001b8970: addiu $a2, $zero, 144
  // 0x001b8974: lui $a3, 0x0047
  // 0x001b8978: addiu $a3, $a3, -2424
  // 0x001b897c: jal 0x002e37c0
  // 0x001b8980: nop
  // 0x001b8984: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001b8988: beq $s0, $zero, -> 0x001b89e4
  // 0x001b898c: nop
}
