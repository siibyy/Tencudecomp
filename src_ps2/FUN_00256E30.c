// Tenchu Wrath of Heaven PS2 - FUN_00256E30 size 64
int FUN_00256E30(){
  // 0x00256e30: lui $at, 0x0164
  // 0x00256e34: unknown op=0x25 raw=0x9422a440
  // 0x00256e38: bne $v0, $zero, -> 0x00256e60
  // 0x00256e3c: nop
  // 0x00256e40: lui $at, 0x0050
  // 0x00256e44: unknown op=0x20 raw=0x80220e61
  // 0x00256e48: unknown op=0x0a raw=0x28420002
  // 0x00256e4c: bne $v0, $zero, -> 0x00256e60
  // 0x00256e50: nop
  // 0x00256e54: addiu $v0, $zero, 1
  // 0x00256e58: beq $zero, $zero, -> 0x00256e64
  // 0x00256e5c: nop
  // 0x00256e60: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00256e64: jr $ra
  // 0x00256e68: nop
  // 0x00256e6c: nop
}
