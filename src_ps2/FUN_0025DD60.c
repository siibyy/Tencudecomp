// Tenchu Wrath of Heaven PS2 - FUN_0025DD60 size 64
int FUN_0025DD60(){
  // 0x0025dd60: addiu $sp, $sp, -64
  // 0x0025dd64: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0025dd68: VU/COP2 0x7fb20020
  // 0x0025dd6c: VU/COP2 0x7fb10010
  // 0x0025dd70: VU/COP2 0x7fb00000
  // 0x0025dd74: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0025dd78: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0025dd7c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0025dd80: lui $a0, 0x0026
  // 0x0025dd84: addiu $a0, $a0, -9648
  // 0x0025dd88: addiu $a1, $zero, 20000
  // 0x0025dd8c: addiu $a2, $zero, 304
  // 0x0025dd90: lui $a3, 0x0047
  // 0x0025dd94: addiu $a3, $a3, 4584
  // 0x0025dd98: jal 0x002e37c0
  // 0x0025dd9c: nop
}
