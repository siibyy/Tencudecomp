// Tenchu Wrath of Heaven PS2 - FUN_00328380 size 64
int FUN_00328380(){
  // 0x00328380: addiu $sp, $sp, -80
  // 0x00328384: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00328388: VU/COP2 0x7fb30030
  // 0x0032838c: VU/COP2 0x7fb20020
  // 0x00328390: VU/COP2 0x7fb10010
  // 0x00328394: VU/COP2 0x7fb00000
  // 0x00328398: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0032839c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x003283a0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x003283a4: lui $a0, 0x0033
  // 0x003283a8: addiu $a0, $a0, -31536
  // 0x003283ac: addiu $a1, $zero, 23000
  // 0x003283b0: addiu $a2, $zero, 2320
  // 0x003283b4: lui $a3, 0x0047
  // 0x003283b8: addiu $a3, $a3, 28440
  // 0x003283bc: jal 0x002e37c0
}
