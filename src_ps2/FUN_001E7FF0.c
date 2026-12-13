// Tenchu Wrath of Heaven PS2 - FUN_001E7FF0 size 64
int FUN_001E7FF0(){
  // 0x001e7ff0: addiu $sp, $sp, -64
  // 0x001e7ff4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e7ff8: VU/COP2 0x7fb20020
  // 0x001e7ffc: VU/COP2 0x7fb10010
  // 0x001e8000: VU/COP2 0x7fb00000
  // 0x001e8004: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e8008: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e800c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001e8010: lui $a0, 0x001f
  // 0x001e8014: addiu $a0, $a0, -32560
  // 0x001e8018: addiu $a1, $zero, 23000
  // 0x001e801c: addiu $a2, $zero, 3728
  // 0x001e8020: lui $a3, 0x0047
  // 0x001e8024: addiu $a3, $a3, -1664
  // 0x001e8028: jal 0x002e37c0
  // 0x001e802c: nop
}
