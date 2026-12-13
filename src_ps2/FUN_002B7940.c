// Tenchu Wrath of Heaven PS2 - FUN_002B7940 size 64
int FUN_002B7940(){
  // 0x002b7940: lui $at, 0x004f
  // 0x002b7944: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b7948: VU/COP2 0x7c820000
  // 0x002b794c: sd $a1, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b7950: addiu $v0, $zero, 26
  // 0x002b7954: sd $v0, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b7958: addiu $v0, $a0, 32
  // 0x002b795c: jr $ra
  // 0x002b7960: nop
  // 0x002b7964: nop
  // 0x002b7968: nop
  // 0x002b796c: nop
  // 0x002b7970: lui $at, 0x004f
  // 0x002b7974: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b7978: VU/COP2 0x7c820000
  // 0x002b797c: sd $a1, 16($a0) // PS2 64-bit Store Doubleword
}
