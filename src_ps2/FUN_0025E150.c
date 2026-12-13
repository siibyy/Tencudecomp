// Tenchu Wrath of Heaven PS2 - FUN_0025E150 size 64
int FUN_0025E150(){
  // 0x0025e150: addiu $sp, $sp, -16
  // 0x0025e154: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0025e158: lui $a0, 0x0187
  // 0x0025e15c: addiu $a0, $a0, -30784
  // 0x0025e160: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0025e164: addiu $a2, $zero, 64
  // 0x0025e168: jal 0x00121cd8
  // 0x0025e16c: nop
  // 0x0025e170: lui $a0, 0x0187
  // 0x0025e174: addiu $a0, $a0, -30720
  // 0x0025e178: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0025e17c: addiu $a2, $zero, 64
  // 0x0025e180: jal 0x00121cd8
  // 0x0025e184: nop
  // 0x0025e188: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0025e18c: addiu $sp, $sp, 16
}
