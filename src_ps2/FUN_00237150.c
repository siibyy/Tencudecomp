// Tenchu Wrath of Heaven PS2 - FUN_00237150 size 64
int FUN_00237150(){
  // 0x00237150: addiu $sp, $sp, -16
  // 0x00237154: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00237158: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0023715c: jal 0x002370f0
  // 0x00237160: nop
  // 0x00237164: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00237168: addiu $sp, $sp, 16
  // 0x0023716c: jr $ra
  // 0x00237170: nop
  // 0x00237174: nop
  // 0x00237178: nop
  // 0x0023717c: nop
  // 0x00237180: addiu $sp, $sp, -80
  // 0x00237184: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00237188: VU/COP2 0x7fb10010
  // 0x0023718c: VU/COP2 0x7fb00000
}
