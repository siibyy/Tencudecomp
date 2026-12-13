// Tenchu Wrath of Heaven PS2 - FUN_002FE1C0 size 64
int FUN_002FE1C0(){
  // 0x002fe1c0: addiu $sp, $sp, -32
  // 0x002fe1c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fe1c8: VU/COP2 0x7fb00000
  // 0x002fe1cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fe1d0: addiu $a0, $s0, 72
  // 0x002fe1d4: jal 0x002fda40
  // 0x002fe1d8: nop
  // 0x002fe1dc: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002fe1e0: jal 0x0010b138
  // 0x002fe1e4: nop
  // 0x002fe1e8: addiu $v0, $zero, 1
  // 0x002fe1ec: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002fe1f0: lq $s0, 0($sp) // PS2 128-bit
  // 0x002fe1f4: addiu $sp, $sp, 32
  // 0x002fe1f8: jr $ra
  // 0x002fe1fc: nop
}
