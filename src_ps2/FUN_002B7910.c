// Tenchu Wrath of Heaven PS2 - FUN_002B7910 size 64
int FUN_002B7910(){
  // 0x002b7910: lui $at, 0x004f
  // 0x002b7914: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b7918: VU/COP2 0x7c820000
  // 0x002b791c: sd $zero, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b7920: addiu $v0, $zero, 63
  // 0x002b7924: sd $v0, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b7928: addiu $v0, $a0, 32
  // 0x002b792c: jr $ra
  // 0x002b7930: nop
  // 0x002b7934: nop
  // 0x002b7938: nop
  // 0x002b793c: nop
  // 0x002b7940: lui $at, 0x004f
  // 0x002b7944: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b7948: VU/COP2 0x7c820000
  // 0x002b794c: sd $a1, 16($a0) // PS2 64-bit Store Doubleword
}
