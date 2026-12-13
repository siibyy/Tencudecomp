// Tenchu Wrath of Heaven PS2 - FUN_00157390 size 64
int FUN_00157390(){
  // 0x00157390: addiu $sp, $sp, -192
  // 0x00157394: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00157398: VU/COP2 0x7fb60070
  // 0x0015739c: VU/COP2 0x7fb50060
  // 0x001573a0: VU/COP2 0x7fb40050
  // 0x001573a4: VU/COP2 0x7fb30040
  // 0x001573a8: VU/COP2 0x7fb20030
  // 0x001573ac: VU/COP2 0x7fb10020
  // 0x001573b0: VU/COP2 0x7fb00010
  // 0x001573b4: unknown op=0x39 raw=0xe7b40000
  // 0x001573b8: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x001573bc: daddu $s5, $zero, $zero // 64-bit PS2
  // 0x001573c0: lw $s3, -28616($gp)
  // 0x001573c4: lw $a0, 332($a0)
  // 0x001573c8: lw $v1, -28772($gp)
  // 0x001573cc: beq $a0, $v1, -> 0x00157788
}
