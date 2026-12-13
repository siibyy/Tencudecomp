// Tenchu Wrath of Heaven PS2 - FUN_001E4010 size 64
int FUN_001E4010(){
  // 0x001e4010: addiu $sp, $sp, -48
  // 0x001e4014: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e4018: VU/COP2 0x7fb10010
  // 0x001e401c: VU/COP2 0x7fb00000
  // 0x001e4020: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e4024: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001e4028: lui $a0, 0x001e
  // 0x001e402c: addiu $a0, $a0, 16736
  // 0x001e4030: addiu $a1, $zero, 23000
  // 0x001e4034: addiu $a2, $zero, 3120
  // 0x001e4038: lui $a3, 0x0047
  // 0x001e403c: addiu $a3, $a3, -1712
  // 0x001e4040: jal 0x002e37c0
  // 0x001e4044: nop
  // 0x001e4048: beq $v0, $zero, -> 0x001e413c
  // 0x001e404c: nop
}
