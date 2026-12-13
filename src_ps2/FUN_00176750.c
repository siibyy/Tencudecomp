// Tenchu Wrath of Heaven PS2 - FUN_00176750 size 64
int FUN_00176750(){
  // 0x00176750: addiu $sp, $sp, -16
  // 0x00176754: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00176758: lw $a0, -29204($gp)
  // 0x0017675c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00176760: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00176764: jal 0x001024f0
  // 0x00176768: nop
  // 0x0017676c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00176770: addiu $sp, $sp, 16
  // 0x00176774: jr $ra
  // 0x00176778: nop
  // 0x0017677c: nop
  // 0x00176780: addiu $sp, $sp, -64
  // 0x00176784: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00176788: VU/COP2 0x7fb20020
  // 0x0017678c: VU/COP2 0x7fb10010
}
