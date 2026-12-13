// Tenchu Wrath of Heaven PS2 - FUN_002D2580 size 64
int FUN_002D2580(){
  // 0x002d2580: addiu $sp, $sp, -48
  // 0x002d2584: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d2588: VU/COP2 0x7fb10010
  // 0x002d258c: VU/COP2 0x7fb00000
  // 0x002d2590: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002d2594: unknown op=0x20 raw=0x80a30001
  // 0x002d2598: addiu $v0, $zero, -1
  // 0x002d259c: bne $v1, $v0, -> 0x002d25ac
  // 0x002d25a0: nop
  // 0x002d25a4: beq $zero, $zero, -> 0x002d28c4
  // 0x002d25a8: nop
  // 0x002d25ac: sll $v1, $v1, 2
  // 0x002d25b0: addu $v1, $v1, $s1
  // 0x002d25b4: unknown op=0x25 raw=0x94700018
  // 0x002d25b8: andi $v1, $a0, 0x0008
  // 0x002d25bc: beq $v1, $zero, -> 0x002d25f0
}
