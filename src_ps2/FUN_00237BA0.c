// Tenchu Wrath of Heaven PS2 - FUN_00237BA0 size 64
int FUN_00237BA0(){
  // 0x00237ba0: addiu $sp, $sp, -48
  // 0x00237ba4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00237ba8: VU/COP2 0x7fb10010
  // 0x00237bac: VU/COP2 0x7fb00000
  // 0x00237bb0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00237bb4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00237bb8: addiu $v1, $zero, -1
  // 0x00237bbc: lw $a2, 792($a0)
  // 0x00237bc0: andi $v0, $a2, 0x0400
  // 0x00237bc4: beq $v0, $zero, -> 0x00237c04
  // 0x00237bc8: nop
  // 0x00237bcc: lw $v0, 148($s0)
  // 0x00237bd0: andi $v0, $v0, 0x0008
  // 0x00237bd4: beq $v0, $zero, -> 0x00237bf8
  // 0x00237bd8: nop
  // 0x00237bdc: unknown op=0x31 raw=0xc60c004c
}
