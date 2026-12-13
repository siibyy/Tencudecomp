// Tenchu Wrath of Heaven PS2 - FUN_0036CD20 size 64
int FUN_0036CD20(){
  // 0x0036cd20: addiu $sp, $sp, -64
  // 0x0036cd24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0036cd28: VU/COP2 0x7fb20020
  // 0x0036cd2c: VU/COP2 0x7fb10010
  // 0x0036cd30: VU/COP2 0x7fb00000
  // 0x0036cd34: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0036cd38: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0036cd3c: lui $a0, 0x0037
  // 0x0036cd40: addiu $a0, $a0, -13536
  // 0x0036cd44: addiu $a1, $zero, 32000
  // 0x0036cd48: addiu $a2, $zero, 48
  // 0x0036cd4c: lui $a3, 0x0047
  // 0x0036cd50: addiu $a3, $a3, 29784
  // 0x0036cd54: jal 0x002e37c0
  // 0x0036cd58: nop
  // 0x0036cd5c: daddu $s0, $v0, $zero // 64-bit PS2
}
