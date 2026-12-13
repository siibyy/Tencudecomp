// Tenchu Wrath of Heaven PS2 - FUN_002D2C50 size 64
int FUN_002D2C50(){
  // 0x002d2c50: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002d2c54: beq $zero, $zero, -> 0x002d2c84
  // 0x002d2c58: nop
  // 0x002d2c5c: addiu $t1, $a1, -10000
  // 0x002d2c60: lui $a3, 0x0187
  // 0x002d2c64: addiu $a3, $a3, 9432
  // 0x002d2c68: addu $t0, $a3, $v1
  // 0x002d2c6c: sll $a3, $v0, 2
  // 0x002d2c70: addu $a3, $a3, $t0
  // 0x002d2c74: unknown op=0x21 raw=0x84e70000
  // 0x002d2c78: beq $t1, $a3, -> 0x002d2cb0
  // 0x002d2c7c: nop
  // 0x002d2c80: addiu $v0, $v0, 1
  // 0x002d2c84: nop
  // 0x002d2c88: sll $v1, $a0, 3
  // 0x002d2c8c: unknown op=0x00 raw=0x00641823
}
