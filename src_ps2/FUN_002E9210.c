// Tenchu Wrath of Heaven PS2 - FUN_002E9210 size 64
int FUN_002E9210(){
  // 0x002e9210: addiu $sp, $sp, -80
  // 0x002e9214: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002e9218: VU/COP2 0x7fb30030
  // 0x002e921c: VU/COP2 0x7fb20020
  // 0x002e9220: VU/COP2 0x7fb10010
  // 0x002e9224: VU/COP2 0x7fb00000
  // 0x002e9228: lui $a0, 0x002f
  // 0x002e922c: addiu $a0, $a0, -15200
  // 0x002e9230: addiu $a1, $zero, 9200
  // 0x002e9234: addiu $a2, $zero, 20784
  // 0x002e9238: lui $a3, 0x0047
  // 0x002e923c: addiu $a3, $a3, 25704
  // 0x002e9240: jal 0x002e37c0
  // 0x002e9244: nop
  // 0x002e9248: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002e924c: addiu $v1, $zero, 17
}
