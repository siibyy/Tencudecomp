// Tenchu Wrath of Heaven PS2 - FUN_00345EB0 size 64
int FUN_00345EB0(){
  // 0x00345eb0: addiu $sp, $sp, -16
  // 0x00345eb4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00345eb8: unknown op=0x21 raw=0x84830042
  // 0x00345ebc: beq $v1, $zero, -> 0x00345ed0
  // 0x00345ec0: nop
  // 0x00345ec4: addiu $a1, $a0, 80
  // 0x00345ec8: jal 0x003464b0
  // 0x00345ecc: nop
  // 0x00345ed0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00345ed4: addiu $sp, $sp, 16
  // 0x00345ed8: jr $ra
  // 0x00345edc: nop
  // 0x00345ee0: addiu $sp, $sp, -96
  // 0x00345ee4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00345ee8: VU/COP2 0x7fb30030
  // 0x00345eec: VU/COP2 0x7fb20020
}
