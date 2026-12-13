// Tenchu Wrath of Heaven PS2 - FUN_001AB8B0 size 64
int FUN_001AB8B0(){
  // 0x001ab8b0: addiu $sp, $sp, -80
  // 0x001ab8b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001ab8b8: VU/COP2 0x7fb30030
  // 0x001ab8bc: VU/COP2 0x7fb20020
  // 0x001ab8c0: VU/COP2 0x7fb10010
  // 0x001ab8c4: VU/COP2 0x7fb00000
  // 0x001ab8c8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001ab8cc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001ab8d0: addiu $s0, $zero, 1
  // 0x001ab8d4: lw $a0, -28464($gp)
  // 0x001ab8d8: jal 0x002b5e30
  // 0x001ab8dc: nop
  // 0x001ab8e0: sw $v0, -28464($gp)
  // 0x001ab8e4: lw $a0, -28464($gp)
  // 0x001ab8e8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x001ab8ec: daddu $a2, $zero, $zero // 64-bit PS2
}
