// Tenchu Wrath of Heaven PS2 - FUN_00162F90 size 64
int FUN_00162F90(){
  // 0x00162f90: addiu $sp, $sp, -32
  // 0x00162f94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00162f98: VU/COP2 0x7fb00000
  // 0x00162f9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00162fa0: lw $v1, 820($a0)
  // 0x00162fa4: andi $v0, $v1, 0x0080
  // 0x00162fa8: beq $v0, $zero, -> 0x00163008
  // 0x00162fac: nop
  // 0x00162fb0: jal 0x0023eba0
  // 0x00162fb4: nop
  // 0x00162fb8: bne $v0, $zero, -> 0x00162ffc
  // 0x00162fbc: nop
  // 0x00162fc0: lw $v0, 816($s0)
  // 0x00162fc4: andi $v0, $v0, 0x0008
  // 0x00162fc8: beq $v0, $zero, -> 0x00162fec
  // 0x00162fcc: nop
}
