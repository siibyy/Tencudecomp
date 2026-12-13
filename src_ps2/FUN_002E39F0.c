// Tenchu Wrath of Heaven PS2 - FUN_002E39F0 size 64
int FUN_002E39F0(){
  // 0x002e39f0: addiu $sp, $sp, -48
  // 0x002e39f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002e39f8: VU/COP2 0x7fb10010
  // 0x002e39fc: VU/COP2 0x7fb00000
  // 0x002e3a00: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002e3a04: lw $v0, -27700($gp)
  // 0x002e3a08: lw $s0, 16($v0)
  // 0x002e3a0c: beq $zero, $zero, -> 0x002e3a40
  // 0x002e3a10: nop
  // 0x002e3a14: unknown op=0x25 raw=0x9603000a
  // 0x002e3a18: andi $v0, $v1, 0x4000
  // 0x002e3a1c: beq $v0, $zero, -> 0x002e3a38
  // 0x002e3a20: nop
  // 0x002e3a24: andi $v0, $v1, 0xbfff
  // 0x002e3a28: unknown op=0x29 raw=0xa602000a
  // 0x002e3a2c: daddu $a0, $s0, $zero // 64-bit PS2
}
