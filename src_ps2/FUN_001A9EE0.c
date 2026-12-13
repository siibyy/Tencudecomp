// Tenchu Wrath of Heaven PS2 - FUN_001A9EE0 size 64
int FUN_001A9EE0(){
  // 0x001a9ee0: addiu $sp, $sp, -96
  // 0x001a9ee4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001a9ee8: VU/COP2 0x7fb30030
  // 0x001a9eec: VU/COP2 0x7fb20020
  // 0x001a9ef0: VU/COP2 0x7fb10010
  // 0x001a9ef4: VU/COP2 0x7fb00000
  // 0x001a9ef8: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001a9efc: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001a9f00: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x001a9f04: lui $a0, 0x001b
  // 0x001a9f08: addiu $a0, $a0, -24512
  // 0x001a9f0c: addiu $a1, $zero, 23010
  // 0x001a9f10: addiu $a2, $zero, 2288
  // 0x001a9f14: lui $a3, 0x0047
  // 0x001a9f18: addiu $a3, $a3, -2720
  // 0x001a9f1c: jal 0x002e37c0
}
