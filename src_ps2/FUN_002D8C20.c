// Tenchu Wrath of Heaven PS2 - FUN_002D8C20 size 64
int FUN_002D8C20(){
  // 0x002d8c20: addiu $sp, $sp, -64
  // 0x002d8c24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002d8c28: VU/COP2 0x7fb20020
  // 0x002d8c2c: VU/COP2 0x7fb10010
  // 0x002d8c30: VU/COP2 0x7fb00000
  // 0x002d8c34: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002d8c38: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002d8c3c: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002d8c40: lui $a0, 0x002e
  // 0x002d8c44: addiu $a0, $a0, -28832
  // 0x002d8c48: addiu $a1, $zero, 18
  // 0x002d8c4c: addiu $a2, $zero, 128
  // 0x002d8c50: lui $a3, 0x0047
  // 0x002d8c54: addiu $a3, $a3, 25000
  // 0x002d8c58: jal 0x002e37c0
  // 0x002d8c5c: nop
}
