// Tenchu Wrath of Heaven PS2 - FUN_00187C70 size 64
int FUN_00187C70(){
  // 0x00187c70: addiu $sp, $sp, -64
  // 0x00187c74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00187c78: VU/COP2 0x7fb20020
  // 0x00187c7c: VU/COP2 0x7fb10010
  // 0x00187c80: VU/COP2 0x7fb00000
  // 0x00187c84: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00187c88: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00187c8c: lui $a0, 0x0018
  // 0x00187c90: addiu $a0, $a0, 32128
  // 0x00187c94: addiu $a1, $zero, 23000
  // 0x00187c98: addiu $a2, $zero, 1280
  // 0x00187c9c: lui $a3, 0x0047
  // 0x00187ca0: addiu $a3, $a3, -3520
  // 0x00187ca4: jal 0x002e37c0
  // 0x00187ca8: nop
  // 0x00187cac: daddu $s0, $v0, $zero // 64-bit PS2
}
