// Tenchu Wrath of Heaven PS2 - FUN_003639D0 size 64
int FUN_003639D0(){
  // 0x003639d0: lui $at, 0x0050
  // 0x003639d4: unknown op=0x20 raw=0x80220e63
  // 0x003639d8: jr $ra
  // 0x003639dc: nop
  // 0x003639e0: addiu $sp, $sp, -16
  // 0x003639e4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x003639e8: unknown op=0x29 raw=0xa7808ff0
  // 0x003639ec: unknown op=0x29 raw=0xa7808fec
  // 0x003639f0: lui $a0, 0x0176
  // 0x003639f4: addiu $a0, $a0, -9728
  // 0x003639f8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x003639fc: jal 0x00263600
  // 0x00363a00: nop
  // 0x00363a04: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00363a08: addiu $sp, $sp, 16
  // 0x00363a0c: jr $ra
}
