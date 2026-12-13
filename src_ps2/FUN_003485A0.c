// Tenchu Wrath of Heaven PS2 - FUN_003485A0 size 64
int FUN_003485A0(){
  // 0x003485a0: addiu $sp, $sp, -80
  // 0x003485a4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003485a8: VU/COP2 0x7fb30030
  // 0x003485ac: VU/COP2 0x7fb20020
  // 0x003485b0: VU/COP2 0x7fb10010
  // 0x003485b4: VU/COP2 0x7fb00000
  // 0x003485b8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x003485bc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x003485c0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x003485c4: lui $a0, 0x0035
  // 0x003485c8: addiu $a0, $a0, -30864
  // 0x003485cc: addiu $a1, $zero, 23000
  // 0x003485d0: addiu $a2, $zero, 12096
  // 0x003485d4: lui $a3, 0x0047
  // 0x003485d8: addiu $a3, $a3, 28752
  // 0x003485dc: jal 0x002e37c0
}
