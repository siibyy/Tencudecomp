// Tenchu Wrath of Heaven PS2 - FUN_001341A0 size 64
int FUN_001341A0(){
  // 0x001341a0: addiu $sp, $sp, -16
  // 0x001341a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001341a8: lw $a1, 1760($a0)
  // 0x001341ac: jal 0x00237150
  // 0x001341b0: nop
  // 0x001341b4: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001341b8: addiu $sp, $sp, 16
  // 0x001341bc: jr $ra
  // 0x001341c0: nop
  // 0x001341c4: nop
  // 0x001341c8: nop
  // 0x001341cc: nop
  // 0x001341d0: addiu $sp, $sp, -32
  // 0x001341d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001341d8: VU/COP2 0x7fb00000
  // 0x001341dc: daddu $s0, $a0, $zero // 64-bit PS2
}
