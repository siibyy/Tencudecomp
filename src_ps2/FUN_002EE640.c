// Tenchu Wrath of Heaven PS2 - FUN_002EE640 size 64
int FUN_002EE640(){
  // 0x002ee640: addiu $sp, $sp, -80
  // 0x002ee644: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002ee648: VU/COP2 0x7fb20020
  // 0x002ee64c: VU/COP2 0x7fb10010
  // 0x002ee650: VU/COP2 0x7fb00000
  // 0x002ee654: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002ee658: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002ee65c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002ee660: beq $zero, $zero, -> 0x002ee844
  // 0x002ee664: nop
  // 0x002ee668: sll $v0, $s0, 1
  // 0x002ee66c: addu $v0, $v0, $s1
  // 0x002ee670: unknown op=0x21 raw=0x84430360
  // 0x002ee674: addiu $v0, $zero, 1
  // 0x002ee678: beq $v1, $v0, -> 0x002ee778
  // 0x002ee67c: nop
}
