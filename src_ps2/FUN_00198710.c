// Tenchu Wrath of Heaven PS2 - FUN_00198710 size 64
int FUN_00198710(){
  // 0x00198710: addiu $sp, $sp, -64
  // 0x00198714: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00198718: VU/COP2 0x7fb20020
  // 0x0019871c: VU/COP2 0x7fb10010
  // 0x00198720: VU/COP2 0x7fb00000
  // 0x00198724: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00198728: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0019872c: lui $a0, 0x001a
  // 0x00198730: addiu $a0, $a0, -30800
  // 0x00198734: addiu $a1, $zero, 23000
  // 0x00198738: addiu $a2, $zero, 2032
  // 0x0019873c: lui $a3, 0x0047
  // 0x00198740: addiu $a3, $a3, -3232
  // 0x00198744: jal 0x002e37c0
  // 0x00198748: nop
  // 0x0019874c: daddu $s0, $v0, $zero // 64-bit PS2
}
