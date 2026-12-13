// Tenchu Wrath of Heaven PS2 - FUN_00114AB0 size 64
int FUN_00114AB0(){
  // 0x00114ab0: addiu $sp, $sp, -32
  // 0x00114ab4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00114ab8: jal 0x001144e0
  // 0x00114abc: daddu $a3, $sp, $zero // 64-bit PS2
  // 0x00114ac0: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00114ac4: jr $ra
  // 0x00114ac8: addiu $sp, $sp, 32
  // 0x00114acc: nop
  // 0x00114ad0: addiu $sp, $sp, -16
  // 0x00114ad4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00114ad8: jal 0x001144e0
  // 0x00114adc: nop
  // 0x00114ae0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00114ae4: jr $ra
  // 0x00114ae8: addiu $sp, $sp, 16
  // 0x00114aec: nop
}
