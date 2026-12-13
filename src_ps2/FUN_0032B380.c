// Tenchu Wrath of Heaven PS2 - FUN_0032B380 size 64
int FUN_0032B380(){
  // 0x0032b380: addiu $sp, $sp, -112
  // 0x0032b384: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0032b388: VU/COP2 0x7fb30040
  // 0x0032b38c: VU/COP2 0x7fb20030
  // 0x0032b390: VU/COP2 0x7fb10020
  // 0x0032b394: VU/COP2 0x7fb00010
  // 0x0032b398: unknown op=0x39 raw=0xe7b40000
  // 0x0032b39c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0032b3a0: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0032b3a4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0032b3a8: beq $zero, $zero, -> 0x0032b8d4
  // 0x0032b3ac: nop
  // 0x0032b3b0: sll $v0, $s0, 1
  // 0x0032b3b4: addu $v0, $v0, $s2
  // 0x0032b3b8: unknown op=0x21 raw=0x84430eb0
  // 0x0032b3bc: addiu $v0, $zero, 1
}
