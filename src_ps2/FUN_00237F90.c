// Tenchu Wrath of Heaven PS2 - FUN_00237F90 size 64
int FUN_00237F90(){
  // 0x00237f90: addiu $sp, $sp, -64
  // 0x00237f94: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00237f98: VU/COP2 0x7fb20020
  // 0x00237f9c: VU/COP2 0x7fb10010
  // 0x00237fa0: VU/COP2 0x7fb00000
  // 0x00237fa4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00237fa8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00237fac: lw $v0, 148($a1)
  // 0x00237fb0: andi $v0, $v0, 0x0200
  // 0x00237fb4: beq $v0, $zero, -> 0x0023817c
  // 0x00237fb8: nop
  // 0x00237fbc: lw $v0, 792($s2)
  // 0x00237fc0: andi $v0, $v0, 0x0400
  // 0x00237fc4: bne $v0, $zero, -> 0x0023817c
  // 0x00237fc8: nop
  // 0x00237fcc: unknown op=0x21 raw=0x86240084
}
