// Tenchu Wrath of Heaven PS2 - FUN_002687A0 size 64
int FUN_002687A0(){
  // 0x002687a0: addiu $sp, $sp, -80
  // 0x002687a4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002687a8: VU/COP2 0x7fb30030
  // 0x002687ac: VU/COP2 0x7fb20020
  // 0x002687b0: VU/COP2 0x7fb10010
  // 0x002687b4: VU/COP2 0x7fb00000
  // 0x002687b8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002687bc: addiu $s0, $zero, 1
  // 0x002687c0: lw $s1, 40($a0)
  // 0x002687c4: lui $v1, 0x0041
  // 0x002687c8: addiu $v1, $v1, 14224
  // 0x002687cc: lq $t0, 0($v1) // PS2 128-bit
  // 0x002687d0: VU/COP2 0x7c8800e0
  // 0x002687d4: lui $v1, 0x0041
  // 0x002687d8: addiu $v1, $v1, 14240
  // 0x002687dc: lq $t0, 0($v1) // PS2 128-bit
}
