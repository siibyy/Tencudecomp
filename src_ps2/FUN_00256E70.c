// Tenchu Wrath of Heaven PS2 - FUN_00256E70 size 64
int FUN_00256E70(){
  // 0x00256e70: lui $at, 0x0164
  // 0x00256e74: unknown op=0x25 raw=0x9423a440
  // 0x00256e78: addiu $v0, $zero, 1
  // 0x00256e7c: bne $v1, $v0, -> 0x00256e9c
  // 0x00256e80: nop
  // 0x00256e84: lui $at, 0x0050
  // 0x00256e88: unknown op=0x20 raw=0x80230e61
  // 0x00256e8c: blez $v1, -> 0x00256e9c // if <=0
  // 0x00256e90: nop
  // 0x00256e94: beq $zero, $zero, -> 0x00256ea0
  // 0x00256e98: nop
  // 0x00256e9c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00256ea0: jr $ra
  // 0x00256ea4: nop
  // 0x00256ea8: nop
  // 0x00256eac: nop
}
