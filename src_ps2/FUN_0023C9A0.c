// Tenchu Wrath of Heaven PS2 - FUN_0023C9A0 size 64
int FUN_0023C9A0(){
  // 0x0023c9a0: addiu $sp, $sp, -64
  // 0x0023c9a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023c9a8: VU/COP2 0x7fb00000
  // 0x0023c9ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023c9b0: addiu $v0, $sp, 32
  // 0x0023c9b4: lq $t0, 272($a0) // PS2 128-bit
  // 0x0023c9b8: VU/COP2 0x7c480000
  // 0x0023c9bc: addiu $v0, $sp, 48
  // 0x0023c9c0: lq $t0, 288($a0) // PS2 128-bit
  // 0x0023c9c4: VU/COP2 0x7c480000
  // 0x0023c9c8: VU/COP2 0x7c800110
  // 0x0023c9cc: VU/COP2 0x7c800120
  // 0x0023c9d0: lw $v0, 1168($a0)
  // 0x0023c9d4: unknown op=0x25 raw=0x94450002
  // 0x0023c9d8: unknown op=0x25 raw=0x94460000
  // 0x0023c9dc: addiu $a0, $s0, 160
}
