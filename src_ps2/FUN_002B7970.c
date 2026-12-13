// Tenchu Wrath of Heaven PS2 - FUN_002B7970 size 64
int FUN_002B7970(){
  // 0x002b7970: lui $at, 0x004f
  // 0x002b7974: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b7978: VU/COP2 0x7c820000
  // 0x002b797c: sd $a1, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b7980: lw $v0, -27980($gp)
  // 0x002b7984: addiu $v0, $v0, 8
  // 0x002b7988: unknown op=0x00 raw=0x0002103c
  // 0x002b798c: unknown op=0x00 raw=0x0002103f
  // 0x002b7990: sd $v0, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b7994: addiu $v0, $a0, 32
  // 0x002b7998: jr $ra
  // 0x002b799c: nop
  // 0x002b79a0: lui $at, 0x004f
  // 0x002b79a4: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b79a8: VU/COP2 0x7c820000
  // 0x002b79ac: sd $a1, 16($a0) // PS2 64-bit Store Doubleword
}
