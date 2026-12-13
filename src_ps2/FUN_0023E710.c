// Tenchu Wrath of Heaven PS2 - FUN_0023E710 size 64
int FUN_0023E710(){
  // 0x0023e710: addiu $sp, $sp, -112
  // 0x0023e714: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0023e718: VU/COP2 0x7fb50050
  // 0x0023e71c: VU/COP2 0x7fb40040
  // 0x0023e720: VU/COP2 0x7fb30030
  // 0x0023e724: VU/COP2 0x7fb20020
  // 0x0023e728: VU/COP2 0x7fb10010
  // 0x0023e72c: VU/COP2 0x7fb00000
  // 0x0023e730: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023e734: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x0023e738: daddu $s4, $a2, $zero // 64-bit PS2
  // 0x0023e73c: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x0023e740: beq $zero, $zero, -> 0x0023ea9c
  // 0x0023e744: nop
  // 0x0023e748: sll $v0, $s2, 2
  // 0x0023e74c: addu $v0, $s5, $v0
}
