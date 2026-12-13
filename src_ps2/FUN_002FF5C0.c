// Tenchu Wrath of Heaven PS2 - FUN_002FF5C0 size 64
int FUN_002FF5C0(){
  // 0x002ff5c0: addiu $sp, $sp, -48
  // 0x002ff5c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002ff5c8: VU/COP2 0x7fb10010
  // 0x002ff5cc: VU/COP2 0x7fb00000
  // 0x002ff5d0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002ff5d4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002ff5d8: lw $v0, 0($a1)
  // 0x002ff5dc: bne $v0, $zero, -> 0x002ff67c
  // 0x002ff5e0: nop
  // 0x002ff5e4: unknown op=0x31 raw=0xc6210004
  // 0x002ff5e8: lui $v0, 0xc49b
  // 0x002ff5ec: unknown op=0x11 raw=0x44820000
  // 0x002ff5f0: nop
  // 0x002ff5f4: unknown op=0x11 raw=0x46000836
  // 0x002ff5f8: nop
  // 0x002ff5fc: unknown op=0x11 raw=0x45010005
}
