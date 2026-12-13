// Tenchu Wrath of Heaven PS2 - FUN_00123130 size 64
int FUN_00123130(){
  // 0x00123130: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x00123134: lui $v0, 0x0038
  // 0x00123138: addiu $sp, $sp, -16
  // 0x0012313c: lw $a0, -9604($v0)
  // 0x00123140: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00123144: jal 0x00122f88
  // 0x00123148: nop
  // 0x0012314c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00123150: jr $ra
  // 0x00123154: addiu $sp, $sp, 16
  // 0x00123158: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x0012315c: lui $v1, 0x0038
  // 0x00123160: addiu $sp, $sp, -16
  // 0x00123164: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x00123168: lw $a0, -9604($v1)
  // 0x0012316c: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
}
