// Tenchu Wrath of Heaven PS2 - FUN_00119DA8 size 64
int FUN_00119DA8(){
  // 0x00119da8: addiu $sp, $sp, -48
  // 0x00119dac: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00119db0: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00119db4: lui $s0, 0x0012
  // 0x00119db8: andi $s1, $a0, 0xffff
  // 0x00119dbc: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00119dc0: jal 0x0010ce50
  // 0x00119dc4: addiu $s0, $s0, -25216
  // 0x00119dc8: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x00119dcc: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00119dd0: jal 0x0010cce0
  // 0x00119dd4: daddu $a2, $v0, $zero // 64-bit PS2
  // 0x00119dd8: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x00119ddc: ld $s1, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00119de0: ld $s0, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00119de4: j 0x0010ce80
}
