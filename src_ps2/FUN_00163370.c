// Tenchu Wrath of Heaven PS2 - FUN_00163370 size 64
int FUN_00163370(){
  // 0x00163370: addiu $sp, $sp, -32
  // 0x00163374: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00163378: VU/COP2 0x7fb00000
  // 0x0016337c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00163380: jal 0x00162f90
  // 0x00163384: nop
  // 0x00163388: beq $v0, $zero, -> 0x0016339c
  // 0x0016338c: nop
  // 0x00163390: addiu $v0, $zero, 1
  // 0x00163394: beq $zero, $zero, -> 0x001633cc
  // 0x00163398: nop
  // 0x0016339c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001633a0: jal 0x00163050
  // 0x001633a4: nop
  // 0x001633a8: beq $v0, $zero, -> 0x001633bc
  // 0x001633ac: nop
}
