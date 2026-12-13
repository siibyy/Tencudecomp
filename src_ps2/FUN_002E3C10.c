// Tenchu Wrath of Heaven PS2 - FUN_002E3C10 size 64
int FUN_002E3C10(){
  // 0x002e3c10: addiu $sp, $sp, -64
  // 0x002e3c14: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e3c18: VU/COP2 0x7fb20020
  // 0x002e3c1c: VU/COP2 0x7fb10010
  // 0x002e3c20: VU/COP2 0x7fb00000
  // 0x002e3c24: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002e3c28: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002e3c2c: lui $a0, 0x002e
  // 0x002e3c30: addiu $a0, $a0, 15536
  // 0x002e3c34: addiu $a1, $zero, 30000
  // 0x002e3c38: addiu $a2, $zero, 1072
  // 0x002e3c3c: lui $a3, 0x0047
  // 0x002e3c40: addiu $a3, $a3, 25512
  // 0x002e3c44: jal 0x002e37c0
  // 0x002e3c48: nop
  // 0x002e3c4c: daddu $s0, $v0, $zero // 64-bit PS2
}
