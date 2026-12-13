// Tenchu Wrath of Heaven PS2 - FUN_00140810 size 64
int FUN_00140810(){
  // 0x00140810: addiu $sp, $sp, -80
  // 0x00140814: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00140818: VU/COP2 0x7fb20020
  // 0x0014081c: VU/COP2 0x7fb10010
  // 0x00140820: VU/COP2 0x7fb00000
  // 0x00140824: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00140828: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0014082c: lui $a0, 0x0014
  // 0x00140830: addiu $a0, $a0, 1520
  // 0x00140834: addiu $a1, $zero, 9300
  // 0x00140838: addiu $a2, $zero, 208
  // 0x0014083c: lui $a3, 0x0047
  // 0x00140840: addiu $a3, $a3, -5744
  // 0x00140844: jal 0x002e37c0
  // 0x00140848: nop
  // 0x0014084c: daddu $s0, $v0, $zero // 64-bit PS2
}
