// Tenchu Wrath of Heaven PS2 - FUN_001D4010 size 64
int FUN_001D4010(){
  // 0x001d4010: addiu $sp, $sp, -48
  // 0x001d4014: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d4018: VU/COP2 0x7fb10010
  // 0x001d401c: VU/COP2 0x7fb00000
  // 0x001d4020: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001d4024: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001d4028: lui $a0, 0x001d
  // 0x001d402c: addiu $a0, $a0, 16592
  // 0x001d4030: addiu $a1, $zero, 23000
  // 0x001d4034: addiu $a2, $zero, 1600
  // 0x001d4038: lui $a3, 0x0047
  // 0x001d403c: addiu $a3, $a3, -2000
  // 0x001d4040: jal 0x002e37c0
  // 0x001d4044: nop
  // 0x001d4048: beq $v0, $zero, -> 0x001d40b4
  // 0x001d404c: nop
}
