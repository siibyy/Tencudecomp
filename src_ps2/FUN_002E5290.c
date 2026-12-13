// Tenchu Wrath of Heaven PS2 - FUN_002E5290 size 64
int FUN_002E5290(){
  // 0x002e5290: addiu $sp, $sp, -64
  // 0x002e5294: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e5298: VU/COP2 0x7fb20020
  // 0x002e529c: VU/COP2 0x7fb10010
  // 0x002e52a0: VU/COP2 0x7fb00000
  // 0x002e52a4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002e52a8: addiu $s1, $s2, -32
  // 0x002e52ac: unknown op=0x24 raw=0x9082fffc
  // 0x002e52b0: beq $v0, $a2, -> 0x002e52e4
  // 0x002e52b4: nop
  // 0x002e52b8: lui $a0, 0x0047
  // 0x002e52bc: addiu $a0, $a0, 25576
  // 0x002e52c0: lui $a1, 0x0047
  // 0x002e52c4: addiu $a1, $a1, 25584
  // 0x002e52c8: addiu $a2, $zero, 443
  // 0x002e52cc: jal 0x0010f000
}
