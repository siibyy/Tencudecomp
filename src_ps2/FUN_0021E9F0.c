// Tenchu Wrath of Heaven PS2 - FUN_0021E9F0 size 64
int FUN_0021E9F0(){
  // 0x0021e9f0: addiu $sp, $sp, -48
  // 0x0021e9f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0021e9f8: VU/COP2 0x7fb10010
  // 0x0021e9fc: VU/COP2 0x7fb00000
  // 0x0021ea00: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0021ea04: jal 0x0021cc40
  // 0x0021ea08: nop
  // 0x0021ea0c: addiu $s0, $zero, 4096
  // 0x0021ea10: lw $v0, 788($s1)
  // 0x0021ea14: andi $v0, $v0, 0x8000
  // 0x0021ea18: beq $v0, $zero, -> 0x0021eb00
  // 0x0021ea1c: nop
  // 0x0021ea20: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x0021ea24: jal 0x0021d470
  // 0x0021ea28: nop
  // 0x0021ea2c: beq $v0, $zero, -> 0x0021ea40
}
