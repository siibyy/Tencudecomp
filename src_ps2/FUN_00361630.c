// Tenchu Wrath of Heaven PS2 - FUN_00361630 size 64
int FUN_00361630(){
  // 0x00361630: addiu $sp, $sp, -80
  // 0x00361634: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00361638: VU/COP2 0x7fb20020
  // 0x0036163c: VU/COP2 0x7fb10010
  // 0x00361640: VU/COP2 0x7fb00000
  // 0x00361644: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00361648: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0036164c: lui $a0, 0x0036
  // 0x00361650: addiu $a0, $a0, 5184
  // 0x00361654: addiu $a1, $zero, 9300
  // 0x00361658: addiu $a2, $zero, 208
  // 0x0036165c: lui $a3, 0x0047
  // 0x00361660: addiu $a3, $a3, 29640
  // 0x00361664: jal 0x002e37c0
  // 0x00361668: nop
  // 0x0036166c: daddu $s0, $v0, $zero // 64-bit PS2
}
