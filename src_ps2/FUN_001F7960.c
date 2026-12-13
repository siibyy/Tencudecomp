// Tenchu Wrath of Heaven PS2 - FUN_001F7960 size 64
int FUN_001F7960(){
  // 0x001f7960: addiu $sp, $sp, -16
  // 0x001f7964: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001f7968: jal 0x001f77e0
  // 0x001f796c: nop
  // 0x001f7970: unknown op=0x00 raw=0x0002102b
  // 0x001f7974: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001f7978: addiu $sp, $sp, 16
  // 0x001f797c: jr $ra
  // 0x001f7980: nop
  // 0x001f7984: nop
  // 0x001f7988: nop
  // 0x001f798c: nop
  // 0x001f7990: addiu $sp, $sp, -32
  // 0x001f7994: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001f7998: VU/COP2 0x7fb00000
  // 0x001f799c: daddu $s0, $a0, $zero // 64-bit PS2
}
