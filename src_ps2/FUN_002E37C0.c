// Tenchu Wrath of Heaven PS2 - FUN_002E37C0 size 64
int FUN_002E37C0(){
  // 0x002e37c0: addiu $sp, $sp, -32
  // 0x002e37c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e37c8: VU/COP2 0x7fb00000
  // 0x002e37cc: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002e37d0: jal 0x002e3700
  // 0x002e37d4: nop
  // 0x002e37d8: lw $a1, -27700($gp)
  // 0x002e37dc: nop
  // 0x002e37e0: lw $a2, 16($a1)
  // 0x002e37e4: unknown op=0x00 raw=0x0010243c
  // 0x002e37e8: unknown op=0x00 raw=0x0004243f
  // 0x002e37ec: unknown op=0x21 raw=0x84c30008
  // 0x002e37f0: unknown op=0x00 raw=0x0064082a
  // 0x002e37f4: bne $at, $zero, -> 0x002e3814
  // 0x002e37f8: nop
  // 0x002e37fc: sw $a2, 16($v0)
}
