// Tenchu Wrath of Heaven PS2 - FUN_002621F0 size 64
int FUN_002621F0(){
  // 0x002621f0: addiu $sp, $sp, -64
  // 0x002621f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002621f8: VU/COP2 0x7fb20020
  // 0x002621fc: VU/COP2 0x7fb10010
  // 0x00262200: VU/COP2 0x7fb00000
  // 0x00262204: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00262208: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0026220c: lw $s0, 36($a0)
  // 0x00262210: lw $v0, 76($a0)
  // 0x00262214: andi $v0, $v0, 0x4000
  // 0x00262218: beq $v0, $zero, -> 0x00262224
  // 0x0026221c: nop
  // 0x00262220: addiu $s1, $zero, 1
  // 0x00262224: lw $a0, 56($s2)
  // 0x00262228: beq $a0, $zero, -> 0x0026226c
  // 0x0026222c: nop
}
