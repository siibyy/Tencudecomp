// Tenchu Wrath of Heaven PS2 - FUN_0027F150 size 64
int FUN_0027F150(){
  // 0x0027f150: addiu $sp, $sp, -16
  // 0x0027f154: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0027f158: addiu $a1, $a0, 592
  // 0x0027f15c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0027f160: jal 0x0027f020
  // 0x0027f164: nop
  // 0x0027f168: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0027f16c: addiu $sp, $sp, 16
  // 0x0027f170: jr $ra
  // 0x0027f174: nop
  // 0x0027f178: nop
  // 0x0027f17c: nop
  // 0x0027f180: addiu $sp, $sp, -288
  // 0x0027f184: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0027f188: VU/COP2 0x7fb00000
  // 0x0027f18c: daddu $s0, $a0, $zero // 64-bit PS2
}
