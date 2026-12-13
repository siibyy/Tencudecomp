// Tenchu Wrath of Heaven PS2 - FUN_002E89E0 size 64
int FUN_002E89E0(){
  // 0x002e89e0: addiu $sp, $sp, -64
  // 0x002e89e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e89e8: VU/COP2 0x7fb20020
  // 0x002e89ec: VU/COP2 0x7fb10010
  // 0x002e89f0: VU/COP2 0x7fb00000
  // 0x002e89f4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002e89f8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002e89fc: lui $a0, 0x002f
  // 0x002e8a00: addiu $a0, $a0, -30528
  // 0x002e8a04: addiu $a1, $zero, 6144
  // 0x002e8a08: lui $v0, 0x0004
  // 0x002e8a0c: ori $a2, $v0, 0xd2c0
  // 0x002e8a10: lui $a3, 0x0047
  // 0x002e8a14: addiu $a3, $a3, 25696
  // 0x002e8a18: jal 0x002e37c0
  // 0x002e8a1c: nop
}
