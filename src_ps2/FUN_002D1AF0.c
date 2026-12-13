// Tenchu Wrath of Heaven PS2 - FUN_002D1AF0 size 64
int FUN_002D1AF0(){
  // 0x002d1af0: addiu $sp, $sp, -16
  // 0x002d1af4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002d1af8: lui $at, 0x0164
  // 0x002d1afc: unknown op=0x25 raw=0x9425a440
  // 0x002d1b00: unknown op=0x0a raw=0x28a10003
  // 0x002d1b04: bne $at, $zero, -> 0x002d1b10
  // 0x002d1b08: nop
  // 0x002d1b0c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002d1b10: jal 0x002d1b30
  // 0x002d1b14: nop
  // 0x002d1b18: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002d1b1c: addiu $sp, $sp, 16
  // 0x002d1b20: jr $ra
  // 0x002d1b24: nop
  // 0x002d1b28: nop
  // 0x002d1b2c: nop
}
