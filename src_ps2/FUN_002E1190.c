// Tenchu Wrath of Heaven PS2 - FUN_002E1190 size 64
int FUN_002E1190(){
  // 0x002e1190: addiu $sp, $sp, -64
  // 0x002e1194: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e1198: VU/COP2 0x7fb20020
  // 0x002e119c: VU/COP2 0x7fb10010
  // 0x002e11a0: VU/COP2 0x7fb00000
  // 0x002e11a4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002e11a8: jal 0x002e1260
  // 0x002e11ac: nop
  // 0x002e11b0: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x002e11b4: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x002e11b8: jal 0x0023faa0
  // 0x002e11bc: nop
  // 0x002e11c0: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002e11c4: beq $s0, $zero, -> 0x002e1230
  // 0x002e11c8: nop
  // 0x002e11cc: addiu $v0, $zero, 3
}
