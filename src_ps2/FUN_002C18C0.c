// Tenchu Wrath of Heaven PS2 - FUN_002C18C0 size 64
int FUN_002C18C0(){
  // 0x002c18c0: addiu $sp, $sp, -144
  // 0x002c18c4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002c18c8: VU/COP2 0x7fb40040
  // 0x002c18cc: VU/COP2 0x7fb30030
  // 0x002c18d0: VU/COP2 0x7fb20020
  // 0x002c18d4: VU/COP2 0x7fb10010
  // 0x002c18d8: VU/COP2 0x7fb00000
  // 0x002c18dc: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002c18e0: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002c18e4: unknown op=0x25 raw=0x94830022
  // 0x002c18e8: sw $v1, 140($sp)
  // 0x002c18ec: lw $a0, 40($a0)
  // 0x002c18f0: unknown op=0x24 raw=0x9083017c
  // 0x002c18f4: unknown op=0x0a raw=0x28610002
  // 0x002c18f8: beq $at, $zero, -> 0x002c1d94
  // 0x002c18fc: nop
}
