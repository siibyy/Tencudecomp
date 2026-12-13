// Tenchu Wrath of Heaven PS2 - FUN_002B7B00 size 64
int FUN_002B7B00(){
  // 0x002b7b00: lui $at, 0x004f
  // 0x002b7b04: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b7b08: VU/COP2 0x7c820000
  // 0x002b7b0c: andi $v0, $a1, 0x0001
  // 0x002b7b10: unknown op=0x00 raw=0x0002103c
  // 0x002b7b14: unknown op=0x00 raw=0x0002103f
  // 0x002b7b18: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b7b1c: addiu $v0, $zero, 69
  // 0x002b7b20: sd $v0, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b7b24: addiu $v0, $a0, 32
  // 0x002b7b28: jr $ra
  // 0x002b7b2c: nop
  // 0x002b7b30: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002b7b34: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x002b7b38: addiu $v0, $a1, 48
  // 0x002b7b3c: lui $a3, 0x7400
}
