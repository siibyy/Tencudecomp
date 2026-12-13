// Tenchu Wrath of Heaven PS2 - FUN_002479B0 size 64
int FUN_002479B0(){
  // 0x002479b0: addiu $sp, $sp, -96
  // 0x002479b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002479b8: VU/COP2 0x7fb20020
  // 0x002479bc: VU/COP2 0x7fb10010
  // 0x002479c0: VU/COP2 0x7fb00000
  // 0x002479c4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002479c8: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002479cc: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x002479d0: addiu $a0, $sp, 64
  // 0x002479d4: daddu $a2, $s0, $zero // 64-bit PS2
  // 0x002479d8: jal 0x00103f20
  // 0x002479dc: nop
  // 0x002479e0: addiu $a0, $sp, 80
  // 0x002479e4: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x002479e8: daddu $a2, $s0, $zero // 64-bit PS2
  // 0x002479ec: jal 0x00103f20
}
