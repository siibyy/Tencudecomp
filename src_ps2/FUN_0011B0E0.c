// Tenchu Wrath of Heaven PS2 - FUN_0011B0E0 size 64
int FUN_0011B0E0(){
  // 0x0011b0e0: addiu $sp, $sp, -48
  // 0x0011b0e4: unknown op=0x11 raw=0x460062c6
  // 0x0011b0e8: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011b0ec: unknown op=0x39 raw=0xe7b60020
  // 0x0011b0f0: unknown op=0x39 raw=0xe7b50018
  // 0x0011b0f4: unknown op=0x11 raw=0x44025800
  // 0x0011b0f8: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x0011b0fc: lui $v0, 0x7fff
  // 0x0011b100: ori $v0, $v0, 0xffff
  // 0x0011b104: lui $a1, 0x3f80
  // 0x0011b108: unknown op=0x00 raw=0x00821824
  // 0x0011b10c: bne $v1, $a1, -> 0x0011b138
  // 0x0011b110: unknown op=0x39 raw=0xe7b40010
  // 0x0011b114: unknown op=0x11 raw=0x44800000
  // 0x0011b118: bgtz $a0, -> 0x0011b4fc // if >0
  // 0x0011b11c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
}
