// Tenchu Wrath of Heaven PS2 - FUN_0032C0D0 size 64
int FUN_0032C0D0(){
  // 0x0032c0d0: addiu $sp, $sp, -48
  // 0x0032c0d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0032c0d8: VU/COP2 0x7fb10010
  // 0x0032c0dc: VU/COP2 0x7fb00000
  // 0x0032c0e0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0032c0e4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0032c0e8: beq $zero, $zero, -> 0x0032c14c
  // 0x0032c0ec: nop
  // 0x0032c0f0: sll $v0, $s1, 2
  // 0x0032c0f4: addu $v0, $v0, $s1
  // 0x0032c0f8: sll $v0, $v0, 1
  // 0x0032c0fc: addu $v0, $v0, $s1
  // 0x0032c100: sll $v0, $v0, 4
  // 0x0032c104: addu $v0, $s0, $v0
  // 0x0032c108: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0032c10c: addiu $a1, $v0, 5984
}
