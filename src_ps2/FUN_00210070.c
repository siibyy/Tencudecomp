// Tenchu Wrath of Heaven PS2 - FUN_00210070 size 64
int FUN_00210070(){
  // 0x00210070: addiu $sp, $sp, -80
  // 0x00210074: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00210078: VU/COP2 0x7fb30030
  // 0x0021007c: VU/COP2 0x7fb20020
  // 0x00210080: VU/COP2 0x7fb10010
  // 0x00210084: VU/COP2 0x7fb00000
  // 0x00210088: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0021008c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00210090: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x00210094: addiu $s0, $zero, 2
  // 0x00210098: beq $s3, $zero, -> 0x00210100
  // 0x0021009c: nop
  // 0x002100a0: beq $a1, $zero, -> 0x002100d0
  // 0x002100a4: nop
  // 0x002100a8: lw $v0, -31048($gp)
  // 0x002100ac: bne $a1, $v0, -> 0x002100c0
}
