// Tenchu Wrath of Heaven PS2 - FUN_001C5A20 size 64
int FUN_001C5A20(){
  // 0x001c5a20: addiu $sp, $sp, -48
  // 0x001c5a24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c5a28: VU/COP2 0x7fb10010
  // 0x001c5a2c: VU/COP2 0x7fb00000
  // 0x001c5a30: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c5a34: lui $a0, 0x001c
  // 0x001c5a38: addiu $a0, $a0, 23312
  // 0x001c5a3c: addiu $a1, $zero, 23100
  // 0x001c5a40: addiu $a2, $zero, 3328
  // 0x001c5a44: lui $a3, 0x0047
  // 0x001c5a48: addiu $a3, $a3, -2288
  // 0x001c5a4c: jal 0x002e37c0
  // 0x001c5a50: nop
  // 0x001c5a54: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001c5a58: beq $s0, $zero, -> 0x001c5adc
  // 0x001c5a5c: nop
}
