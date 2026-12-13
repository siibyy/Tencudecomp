// Tenchu Wrath of Heaven PS2 - FUN_0033F160 size 64
int FUN_0033F160(){
  // 0x0033f160: addiu $sp, $sp, -16
  // 0x0033f164: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0033f168: addiu $v0, $zero, 1
  // 0x0033f16c: unknown op=0x29 raw=0xa48201e4
  // 0x0033f170: addiu $a0, $a0, 64
  // 0x0033f174: jal 0x00340090
  // 0x0033f178: nop
  // 0x0033f17c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0033f180: addiu $sp, $sp, 16
  // 0x0033f184: jr $ra
  // 0x0033f188: nop
  // 0x0033f18c: nop
  // 0x0033f190: addiu $sp, $sp, -48
  // 0x0033f194: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0033f198: VU/COP2 0x7fb00000
  // 0x0033f19c: daddu $s0, $a0, $zero // 64-bit PS2
}
