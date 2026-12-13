// Tenchu Wrath of Heaven PS2 - FUN_00318C20 size 64
int FUN_00318C20(){
  // 0x00318c20: addiu $sp, $sp, -64
  // 0x00318c24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00318c28: VU/COP2 0x7fb20020
  // 0x00318c2c: VU/COP2 0x7fb10010
  // 0x00318c30: VU/COP2 0x7fb00000
  // 0x00318c34: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00318c38: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00318c3c: lui $a0, 0x0032
  // 0x00318c40: addiu $a0, $a0, -30160
  // 0x00318c44: addiu $a1, $zero, 9150
  // 0x00318c48: addiu $a2, $zero, 3728
  // 0x00318c4c: lui $a3, 0x0047
  // 0x00318c50: addiu $a3, $a3, 27904
  // 0x00318c54: jal 0x002e37c0
  // 0x00318c58: nop
  // 0x00318c5c: daddu $s0, $v0, $zero // 64-bit PS2
}
