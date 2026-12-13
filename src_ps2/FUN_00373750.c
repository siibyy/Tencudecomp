// Tenchu Wrath of Heaven PS2 - FUN_00373750 size 64
int FUN_00373750(){
  // 0x00373750: addiu $sp, $sp, -32
  // 0x00373754: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00373758: VU/COP2 0x7fb00000
  // 0x0037375c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00373760: lui $a0, 0x0037
  // 0x00373764: addiu $a0, $a0, 14240
  // 0x00373768: addiu $a1, $zero, 30000
  // 0x0037376c: addiu $a2, $zero, 6016
  // 0x00373770: lui $a3, 0x0047
  // 0x00373774: addiu $a3, $a3, 30424
  // 0x00373778: jal 0x002e37c0
  // 0x0037377c: nop
  // 0x00373780: sw $zero, 48($v0)
  // 0x00373784: sw $s0, 36($v0)
  // 0x00373788: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0037378c: lq $s0, 0($sp) // PS2 128-bit
}
