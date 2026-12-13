// Tenchu Wrath of Heaven PS2 - FUN_001C4D10 size 64
int FUN_001C4D10(){
  // 0x001c4d10: addiu $sp, $sp, -80
  // 0x001c4d14: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001c4d18: VU/COP2 0x7fb30030
  // 0x001c4d1c: VU/COP2 0x7fb20020
  // 0x001c4d20: VU/COP2 0x7fb10010
  // 0x001c4d24: VU/COP2 0x7fb00000
  // 0x001c4d28: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001c4d2c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001c4d30: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001c4d34: beq $zero, $zero, -> 0x001c4fec
  // 0x001c4d38: nop
  // 0x001c4d3c: sll $v1, $s0, 1
  // 0x001c4d40: addu $a1, $v1, $s2
  // 0x001c4d44: lui $at, 0x0006
  // 0x001c4d48: addu $at, $a1, $at
  // 0x001c4d4c: unknown op=0x21 raw=0x84245e98
}
