// Tenchu Wrath of Heaven PS2 - FUN_002F7AF0 size 64
int FUN_002F7AF0(){
  // 0x002f7af0: addiu $sp, $sp, -32
  // 0x002f7af4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f7af8: VU/COP2 0x7fb00000
  // 0x002f7afc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f7b00: addiu $v0, $zero, 10023
  // 0x002f7b04: unknown op=0x29 raw=0xa482039e
  // 0x002f7b08: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x002f7b0c: addiu $a1, $s0, 1840
  // 0x002f7b10: addiu $a2, $zero, 1
  // 0x002f7b14: jal 0x002d2a90
  // 0x002f7b18: nop
  // 0x002f7b1c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002f7b20: jal 0x0020d9d0
  // 0x002f7b24: nop
  // 0x002f7b28: addiu $v1, $zero, 35
  // 0x002f7b2c: unknown op=0x29 raw=0xa60304f8
}
