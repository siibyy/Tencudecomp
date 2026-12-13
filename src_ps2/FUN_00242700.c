// Tenchu Wrath of Heaven PS2 - FUN_00242700 size 64
int FUN_00242700(){
  // 0x00242700: addiu $sp, $sp, -64
  // 0x00242704: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00242708: VU/COP2 0x7fb20020
  // 0x0024270c: VU/COP2 0x7fb10010
  // 0x00242710: VU/COP2 0x7fb00000
  // 0x00242714: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00242718: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0024271c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00242720: lui $a0, 0x0024
  // 0x00242724: addiu $a0, $a0, 10224
  // 0x00242728: addiu $a1, $zero, 16
  // 0x0024272c: addiu $a2, $zero, 144
  // 0x00242730: lui $a3, 0x0047
  // 0x00242734: addiu $a3, $a3, 1656
  // 0x00242738: jal 0x002e37c0
  // 0x0024273c: nop
}
