// Tenchu Wrath of Heaven PS2 - FUN_002649C0 size 64
int FUN_002649C0(){
  // 0x002649c0: addiu $sp, $sp, -96
  // 0x002649c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002649c8: VU/COP2 0x7fb30030
  // 0x002649cc: VU/COP2 0x7fb20020
  // 0x002649d0: VU/COP2 0x7fb10010
  // 0x002649d4: VU/COP2 0x7fb00000
  // 0x002649d8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002649dc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002649e0: unknown op=0x21 raw=0x87839010
  // 0x002649e4: addiu $v0, $zero, 128
  // 0x002649e8: bne $v1, $v0, -> 0x002649fc
  // 0x002649ec: nop
  // 0x002649f0: addiu $v0, $zero, -1
  // 0x002649f4: beq $zero, $zero, -> 0x00264d74
  // 0x002649f8: nop
  // 0x002649fc: lw $a2, 32($s3)
}
