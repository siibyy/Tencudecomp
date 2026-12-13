// Tenchu Wrath of Heaven PS2 - FUN_003150B0 size 64
int FUN_003150B0(){
  // 0x003150b0: addiu $sp, $sp, -80
  // 0x003150b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003150b8: VU/COP2 0x7fb20030
  // 0x003150bc: VU/COP2 0x7fb10020
  // 0x003150c0: VU/COP2 0x7fb00010
  // 0x003150c4: unknown op=0x39 raw=0xe7b40000
  // 0x003150c8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003150cc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003150d0: unknown op=0x11 raw=0x46006506
  // 0x003150d4: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x003150d8: lui $a0, 0x0031
  // 0x003150dc: addiu $a0, $a0, 20816
  // 0x003150e0: addiu $a1, $zero, 9150
  // 0x003150e4: addiu $a2, $zero, 192
  // 0x003150e8: lui $a3, 0x0047
  // 0x003150ec: addiu $a3, $a3, 27872
}
