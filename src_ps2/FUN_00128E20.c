// Tenchu Wrath of Heaven PS2 - FUN_00128E20 size 64
int FUN_00128E20(){
  // 0x00128e20: addiu $sp, $sp, -80
  // 0x00128e24: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00128e28: VU/COP2 0x7fb30030
  // 0x00128e2c: VU/COP2 0x7fb20020
  // 0x00128e30: VU/COP2 0x7fb10010
  // 0x00128e34: VU/COP2 0x7fb00000
  // 0x00128e38: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00128e3c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00128e40: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x00128e44: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00128e48: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x00128e4c: daddu $a1, $s2, $zero // 64-bit PS2
  // 0x00128e50: daddu $a2, $s1, $zero // 64-bit PS2
  // 0x00128e54: jal 0x00129020
  // 0x00128e58: nop
  // 0x00128e5c: addu $s0, $s0, $v0
}
