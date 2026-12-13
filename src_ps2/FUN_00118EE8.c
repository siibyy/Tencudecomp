// Tenchu Wrath of Heaven PS2 - FUN_00118EE8 size 64
int FUN_00118EE8(){
  // 0x00118ee8: addiu $sp, $sp, -16
  // 0x00118eec: lui $v0, 0x0038
  // 0x00118ef0: lui $t0, 0x0050
  // 0x00118ef4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00118ef8: sw $zero, -10384($v0)
  // 0x00118efc: addiu $t0, $t0, -6248
  // 0x00118f00: jal 0x00119260
  // 0x00118f04: addiu $a3, $zero, 5
  // 0x00118f08: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00118f0c: jr $ra
  // 0x00118f10: addiu $sp, $sp, 16
  // 0x00118f14: nop
  // 0x00118f18: addiu $sp, $sp, -16
  // 0x00118f1c: lui $v1, 0x0038
  // 0x00118f20: addiu $v0, $zero, 1
  // 0x00118f24: daddu $t0, $a1, $zero // 64-bit PS2
}
