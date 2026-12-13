// Tenchu Wrath of Heaven PS2 - FUN_002706E0 size 64
int FUN_002706E0(){
  // 0x002706e0: addiu $sp, $sp, -64
  // 0x002706e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002706e8: VU/COP2 0x7fb10010
  // 0x002706ec: VU/COP2 0x7fb00000
  // 0x002706f0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002706f4: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002706f8: jal 0x0026fb20
  // 0x002706fc: nop
  // 0x00270700: addiu $a0, $zero, 1
  // 0x00270704: jal 0x0026fb20
  // 0x00270708: nop
  // 0x0027070c: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00270710: jal 0x00271290
  // 0x00270714: nop
  // 0x00270718: sw $v0, -28192($gp)
  // 0x0027071c: addiu $a0, $zero, 1
}
