// Tenchu Wrath of Heaven PS2 - FUN_003270F0 size 64
int FUN_003270F0(){
  // 0x003270f0: addiu $sp, $sp, -240
  // 0x003270f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x003270f8: VU/COP2 0x7fb10010
  // 0x003270fc: VU/COP2 0x7fb00000
  // 0x00327100: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00327104: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00327108: addiu $v0, $sp, 208
  // 0x0032710c: lq $t0, 48($a0) // PS2 128-bit
  // 0x00327110: VU/COP2 0x7c480000
  // 0x00327114: jal 0x001515a0
  // 0x00327118: nop
  // 0x0032711c: lui $v0, 0xbf00
  // 0x00327120: COP1 FPU 0x44820800 // hitung 3D
  // 0x00327124: nop
  // 0x00327128: COP1 FPU 0x46000840 // hitung 3D
  // 0x0032712c: lui $v0, 0x40a0
}
