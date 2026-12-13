// Tenchu Wrath of Heaven PS2 - FUN_00118F18 size 64
int FUN_00118F18(){
  // 0x00118f18: addiu $sp, $sp, -16
  // 0x00118f1c: lui $v1, 0x0038
  // 0x00118f20: addiu $v0, $zero, 1
  // 0x00118f24: daddu $t0, $a1, $zero // 64-bit PS2
  // 0x00118f28: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00118f2c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00118f30: sw $v0, -10384($v1)
  // 0x00118f34: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00118f38: jal 0x00119260
  // 0x00118f3c: addiu $a3, $zero, 1
  // 0x00118f40: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00118f44: jr $ra
  // 0x00118f48: addiu $sp, $sp, 16
  // 0x00118f4c: nop
  // 0x00118f50: addiu $sp, $sp, -16
  // 0x00118f54: lui $t0, 0x0050
}
