// Tenchu Wrath of Heaven PS2 - FUN_00209450 size 64
int FUN_00209450(){
  // 0x00209450: addiu $sp, $sp, -80
  // 0x00209454: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00209458: VU/COP2 0x7fb30030
  // 0x0020945c: VU/COP2 0x7fb20020
  // 0x00209460: VU/COP2 0x7fb10010
  // 0x00209464: VU/COP2 0x7fb00000
  // 0x00209468: lui $s0, 0x003b
  // 0x0020946c: addiu $s0, $s0, -1600
  // 0x00209470: lui $at, 0x003b
  // 0x00209474: lw $v1, -1600($at)
  // 0x00209478: lui $at, 0x003b
  // 0x0020947c: sw $v1, -1596($at)
  // 0x00209480: lui $at, 0x003b
  // 0x00209484: lw $a1, -1596($at)
  // 0x00209488: addiu $v1, $a1, 4
  // 0x0020948c: lui $at, 0x003b
}
