// Tenchu Wrath of Heaven PS2 - FUN_00315C70 size 64
int FUN_00315C70(){
  // 0x00315c70: addiu $sp, $sp, -64
  // 0x00315c74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00315c78: VU/COP2 0x7fb10020
  // 0x00315c7c: VU/COP2 0x7fb00010
  // 0x00315c80: unknown op=0x39 raw=0xe7b50004
  // 0x00315c84: unknown op=0x39 raw=0xe7b40000
  // 0x00315c88: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00315c8c: unknown op=0x11 raw=0x46006546
  // 0x00315c90: unknown op=0x11 raw=0x46006d06
  // 0x00315c94: lui $a0, 0x0031
  // 0x00315c98: addiu $a0, $a0, 23456
  // 0x00315c9c: addiu $a1, $zero, 9150
  // 0x00315ca0: addiu $a2, $zero, 176
  // 0x00315ca4: lui $a3, 0x0047
  // 0x00315ca8: addiu $a3, $a3, 27888
  // 0x00315cac: jal 0x002e37c0
}
