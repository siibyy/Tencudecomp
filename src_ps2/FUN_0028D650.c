// Tenchu Wrath of Heaven PS2 - FUN_0028D650 size 64
int FUN_0028D650(){
  // 0x0028d650: addiu $sp, $sp, -112
  // 0x0028d654: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028d658: VU/COP2 0x7fb10010
  // 0x0028d65c: VU/COP2 0x7fb00000
  // 0x0028d660: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0028d664: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0028d668: unknown op=0x31 raw=0xc4800004
  // 0x0028d66c: unknown op=0x39 raw=0xe4a00000
  // 0x0028d670: addiu $a1, $sp, 48
  // 0x0028d674: jal 0x002488d0
  // 0x0028d678: nop
  // 0x0028d67c: bne $v0, $zero, -> 0x0028d690
  // 0x0028d680: nop
  // 0x0028d684: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0028d688: beq $zero, $zero, -> 0x0028d77c
  // 0x0028d68c: nop
}
