// Tenchu Wrath of Heaven PS2 - FUN_00118FB0 size 64
int FUN_00118FB0(){
  // 0x00118fb0: addiu $sp, $sp, -16
  // 0x00118fb4: lui $v0, 0x0038
  // 0x00118fb8: lui $t0, 0x0050
  // 0x00118fbc: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00118fc0: sw $zero, -10384($v0)
  // 0x00118fc4: addiu $t0, $t0, -6248
  // 0x00118fc8: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00118fcc: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00118fd0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00118fd4: jal 0x00119260
  // 0x00118fd8: addiu $a3, $zero, 3
  // 0x00118fdc: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00118fe0: jr $ra
  // 0x00118fe4: addiu $sp, $sp, 16
  // 0x00118fe8: addiu $sp, $sp, -160
  // 0x00118fec: sd $s6, 96($sp) // PS2 64-bit Store Doubleword
}
