// Tenchu Wrath of Heaven PS2 - FUN_001A4F40 size 64
int FUN_001A4F40(){
  // 0x001a4f40: addiu $sp, $sp, -80
  // 0x001a4f44: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001a4f48: VU/COP2 0x7fb30030
  // 0x001a4f4c: VU/COP2 0x7fb20020
  // 0x001a4f50: VU/COP2 0x7fb10010
  // 0x001a4f54: VU/COP2 0x7fb00000
  // 0x001a4f58: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a4f5c: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001a4f60: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001a4f64: lui $a0, 0x001a
  // 0x001a4f68: addiu $a0, $a0, 20528
  // 0x001a4f6c: addiu $a1, $zero, 23000
  // 0x001a4f70: addiu $a2, $zero, 912
  // 0x001a4f74: lui $a3, 0x0047
  // 0x001a4f78: addiu $a3, $a3, -2816
  // 0x001a4f7c: jal 0x002e37c0
}
