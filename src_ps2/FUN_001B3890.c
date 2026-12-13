// Tenchu Wrath of Heaven PS2 - FUN_001B3890 size 64
int FUN_001B3890(){
  // 0x001b3890: addiu $sp, $sp, -80
  // 0x001b3894: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001b3898: VU/COP2 0x7fb30030
  // 0x001b389c: VU/COP2 0x7fb20020
  // 0x001b38a0: VU/COP2 0x7fb10010
  // 0x001b38a4: VU/COP2 0x7fb00000
  // 0x001b38a8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001b38ac: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001b38b0: addiu $s0, $zero, 1
  // 0x001b38b4: unknown op=0x21 raw=0x84a30054
  // 0x001b38b8: beq $v1, $zero, -> 0x001b39d8
  // 0x001b38bc: nop
  // 0x001b38c0: lw $a0, -28464($gp)
  // 0x001b38c4: jal 0x002b5e30
  // 0x001b38c8: nop
  // 0x001b38cc: sw $v0, -28464($gp)
}
