// Tenchu Wrath of Heaven PS2 - FUN_002DDF10 size 64
int FUN_002DDF10(){
  // 0x002ddf10: addiu $sp, $sp, -32
  // 0x002ddf14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ddf18: VU/COP2 0x7fb00000
  // 0x002ddf1c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002ddf20: sll $v0, $a0, 5
  // 0x002ddf24: addu $v1, $a3, $v0
  // 0x002ddf28: lq $v0, 0($v1) // PS2 128-bit
  // 0x002ddf2c: VU/COP2 0x7cc20000
  // 0x002ddf30: lq $v0, 16($v1) // PS2 128-bit
  // 0x002ddf34: VU/COP2 0x7cc20020
  // 0x002ddf38: sll $v0, $a1, 5
  // 0x002ddf3c: addu $v1, $a3, $v0
  // 0x002ddf40: lq $v0, 0($v1) // PS2 128-bit
  // 0x002ddf44: VU/COP2 0x7cc20010
  // 0x002ddf48: lq $v0, 16($v1) // PS2 128-bit
  // 0x002ddf4c: VU/COP2 0x7cc20030
}
