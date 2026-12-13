// Tenchu Wrath of Heaven PS2 - FUN_00267E00 size 64
int FUN_00267E00(){
  // 0x00267e00: lw $a2, 40($a0)
  // 0x00267e04: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00267e08: beq $zero, $zero, -> 0x00267e38
  // 0x00267e0c: nop
  // 0x00267e10: lq $t0, 288($a0) // PS2 128-bit
  // 0x00267e14: lq $t1, 304($a0) // PS2 128-bit
  // 0x00267e18: VU/COP2 0x7cc80090
  // 0x00267e1c: VU/COP2 0x7cc900a0
  // 0x00267e20: lq $t0, 320($a0) // PS2 128-bit
  // 0x00267e24: lq $t1, 336($a0) // PS2 128-bit
  // 0x00267e28: VU/COP2 0x7cc800b0
  // 0x00267e2c: VU/COP2 0x7cc900c0
  // 0x00267e30: addiu $a2, $a2, 208
  // 0x00267e34: addiu $a1, $a1, 1
  // 0x00267e38: unknown op=0x25 raw=0x9483016a
  // 0x00267e3c: unknown op=0x00 raw=0x00a3182a
}
