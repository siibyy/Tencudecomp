// Tenchu Wrath of Heaven PS2 - FUN_00356570 size 64
int FUN_00356570(){
  // 0x00356570: addiu $sp, $sp, -48
  // 0x00356574: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00356578: VU/COP2 0x7fb10010
  // 0x0035657c: VU/COP2 0x7fb00000
  // 0x00356580: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00356584: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00356588: lui $a0, 0x0035
  // 0x0035658c: addiu $a0, $a0, 26192
  // 0x00356590: addiu $a1, $zero, 20000
  // 0x00356594: addiu $a2, $zero, 496
  // 0x00356598: lui $a3, 0x0047
  // 0x0035659c: addiu $a3, $a3, 29272
  // 0x003565a0: jal 0x002e37c0
  // 0x003565a4: nop
  // 0x003565a8: lui $v1, 0x0035
  // 0x003565ac: addiu $v1, $v1, 27360
}
