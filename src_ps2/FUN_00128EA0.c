// Tenchu Wrath of Heaven PS2 - FUN_00128EA0 size 64
int FUN_00128EA0(){
  // 0x00128ea0: addiu $sp, $sp, -64
  // 0x00128ea4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00128ea8: VU/COP2 0x7fb20020
  // 0x00128eac: VU/COP2 0x7fb10010
  // 0x00128eb0: VU/COP2 0x7fb00000
  // 0x00128eb4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00128eb8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00128ebc: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00128ec0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00128ec4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00128ec8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00128ecc: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00128ed0: jal 0x001039c0
  // 0x00128ed4: nop
  // 0x00128ed8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00128edc: lui $v0, 0x1000
}
