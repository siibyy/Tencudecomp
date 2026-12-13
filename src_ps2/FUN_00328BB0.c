// Tenchu Wrath of Heaven PS2 - FUN_00328BB0 size 64
int FUN_00328BB0(){
  // 0x00328bb0: addiu $sp, $sp, -16
  // 0x00328bb4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00328bb8: jal 0x00328bd0
  // 0x00328bbc: nop
  // 0x00328bc0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00328bc4: addiu $sp, $sp, 16
  // 0x00328bc8: jr $ra
  // 0x00328bcc: nop
  // 0x00328bd0: addiu $sp, $sp, -80
  // 0x00328bd4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00328bd8: VU/COP2 0x7fb30030
  // 0x00328bdc: VU/COP2 0x7fb20020
  // 0x00328be0: VU/COP2 0x7fb10010
  // 0x00328be4: VU/COP2 0x7fb00000
  // 0x00328be8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00328bec: daddu $s1, $a1, $zero // 64-bit PS2
}
