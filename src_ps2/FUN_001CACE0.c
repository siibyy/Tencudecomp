// Tenchu Wrath of Heaven PS2 - FUN_001CACE0 size 64
int FUN_001CACE0(){
  // 0x001cace0: addiu $sp, $sp, -64
  // 0x001cace4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001cace8: VU/COP2 0x7fb20020
  // 0x001cacec: VU/COP2 0x7fb10010
  // 0x001cacf0: VU/COP2 0x7fb00000
  // 0x001cacf4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001cacf8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001cacfc: lui $a0, 0x001d
  // 0x001cad00: addiu $a0, $a0, -21072
  // 0x001cad04: addiu $a1, $zero, 7000
  // 0x001cad08: addiu $a2, $zero, 496
  // 0x001cad0c: lui $a3, 0x0047
  // 0x001cad10: addiu $a3, $a3, -2120
  // 0x001cad14: jal 0x002e37c0
  // 0x001cad18: nop
  // 0x001cad1c: daddu $s0, $v0, $zero // 64-bit PS2
}
