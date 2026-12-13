// Tenchu Wrath of Heaven PS2 - FUN_0020DA70 size 64
int FUN_0020DA70(){
  // 0x0020da70: addiu $sp, $sp, -80
  // 0x0020da74: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0020da78: VU/COP2 0x7fb30030
  // 0x0020da7c: VU/COP2 0x7fb20020
  // 0x0020da80: VU/COP2 0x7fb10010
  // 0x0020da84: VU/COP2 0x7fb00000
  // 0x0020da88: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0020da8c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0020da90: lw $v1, 808($a0)
  // 0x0020da94: lw $s0, 12($v1)
  // 0x0020da98: beq $s0, $zero, -> 0x0020dcbc
  // 0x0020da9c: nop
  // 0x0020daa0: unknown op=0x0b raw=0x2e210008
  // 0x0020daa4: beq $at, $zero, -> 0x0020dadc
  // 0x0020daa8: nop
  // 0x0020daac: sll $a0, $s1, 1
}
