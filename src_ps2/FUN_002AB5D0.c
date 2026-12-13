// Tenchu Wrath of Heaven PS2 - FUN_002AB5D0 size 64
int FUN_002AB5D0(){
  // 0x002ab5d0: addiu $sp, $sp, -32
  // 0x002ab5d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ab5d8: VU/COP2 0x7fb00000
  // 0x002ab5dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ab5e0: jal 0x00246c40
  // 0x002ab5e4: nop
  // 0x002ab5e8: andi $a0, $v0, 0xffff
  // 0x002ab5ec: addiu $v1, $zero, 12
  // 0x002ab5f0: bne $a0, $v1, -> 0x002ab604
  // 0x002ab5f4: nop
  // 0x002ab5f8: unknown op=0x25 raw=0x960302f0
  // 0x002ab5fc: ori $v1, $v1, 0x0041
  // 0x002ab600: unknown op=0x29 raw=0xa60302f0
  // 0x002ab604: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002ab608: lq $s0, 0($sp) // PS2 128-bit
  // 0x002ab60c: addiu $sp, $sp, 32
}
