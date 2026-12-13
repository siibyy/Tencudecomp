// Tenchu Wrath of Heaven PS2 - FUN_002170D0 size 64
int FUN_002170D0(){
  // 0x002170d0: addiu $sp, $sp, -16
  // 0x002170d4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002170d8: addiu $v0, $zero, 43
  // 0x002170dc: sw $v0, 760($a0)
  // 0x002170e0: unknown op=0x31 raw=0xc4800254
  // 0x002170e4: unknown op=0x39 raw=0xe4800360
  // 0x002170e8: jal 0x0023eec0
  // 0x002170ec: nop
  // 0x002170f0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002170f4: addiu $sp, $sp, 16
  // 0x002170f8: jr $ra
  // 0x002170fc: nop
  // 0x00217100: addiu $sp, $sp, -32
  // 0x00217104: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00217108: VU/COP2 0x7fb00000
  // 0x0021710c: daddu $s0, $a0, $zero // 64-bit PS2
}
