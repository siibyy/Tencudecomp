// Tenchu Wrath of Heaven PS2 - FUN_00326BD0 size 64
int FUN_00326BD0(){
  // 0x00326bd0: addiu $sp, $sp, -16
  // 0x00326bd4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00326bd8: jal 0x00326130
  // 0x00326bdc: nop
  // 0x00326be0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00326be4: addiu $sp, $sp, 16
  // 0x00326be8: jr $ra
  // 0x00326bec: nop
  // 0x00326bf0: addiu $sp, $sp, -64
  // 0x00326bf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00326bf8: VU/COP2 0x7fb20020
  // 0x00326bfc: VU/COP2 0x7fb10010
  // 0x00326c00: VU/COP2 0x7fb00000
  // 0x00326c04: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00326c08: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00326c0c: daddu $s0, $a2, $zero // 64-bit PS2
}
