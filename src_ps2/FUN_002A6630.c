// Tenchu Wrath of Heaven PS2 - FUN_002A6630 size 64
int FUN_002A6630(){
  // 0x002a6630: lw $v1, 1176($a0)
  // 0x002a6634: beq $v1, $zero, -> 0x002a6644
  // 0x002a6638: nop
  // 0x002a663c: sw $zero, 1176($v1)
  // 0x002a6640: sw $zero, 1176($a0)
  // 0x002a6644: jr $ra
  // 0x002a6648: nop
  // 0x002a664c: nop
  // 0x002a6650: addiu $sp, $sp, -48
  // 0x002a6654: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002a6658: VU/COP2 0x7fb10010
  // 0x002a665c: VU/COP2 0x7fb00000
  // 0x002a6660: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002a6664: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002a6668: jal 0x002a6630
  // 0x002a666c: nop
}
