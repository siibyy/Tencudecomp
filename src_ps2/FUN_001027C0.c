// Tenchu Wrath of Heaven PS2 - FUN_001027C0 size 64
int FUN_001027C0(){
  // 0x001027c0: COP2 VU 0x4842d000 // Vector Unit PS2
  // 0x001027c4: jr $ra
  // 0x001027c8: andi $v0, $v0, 0xffff
  // 0x001027cc: nop
  // 0x001027d0: addiu $sp, $sp, -32
  // 0x001027d4: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001027d8: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001027dc: jal 0x00102610
  // 0x001027e0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001027e4: bne $v0, $zero, -> 0x001028a0
  // 0x001027e8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001027ec: COP2 VU 0x48438000 // Vector Unit PS2
  // 0x001027f0: addiu $v0, $zero, 1
  // 0x001027f4: sw $v1, 512($s0)
  // 0x001027f8: COP2 VU 0x48438800 // Vector Unit PS2
  // 0x001027fc: sw $v1, 516($s0)
}
