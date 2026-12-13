// Tenchu Wrath of Heaven PS2 - FUN_002B79A0 size 64
int FUN_002B79A0(){
  // 0x002b79a0: lui $at, 0x004f
  // 0x002b79a4: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b79a8: VU/COP2 0x7c820000
  // 0x002b79ac: sd $a1, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b79b0: addiu $v0, $zero, 70
  // 0x002b79b4: sd $v0, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b79b8: addiu $v0, $a0, 32
  // 0x002b79bc: jr $ra
  // 0x002b79c0: nop
  // 0x002b79c4: nop
  // 0x002b79c8: nop
  // 0x002b79cc: nop
  // 0x002b79d0: addiu $sp, $sp, -32
  // 0x002b79d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002b79d8: VU/COP2 0x7fb00000
  // 0x002b79dc: daddu $s0, $a0, $zero // 64-bit PS2
}
