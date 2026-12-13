// Tenchu Wrath of Heaven PS2 - FUN_00365D00 size 64
int FUN_00365D00(){
  // 0x00365d00: addiu $sp, $sp, -112
  // 0x00365d04: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00365d08: VU/COP2 0x7fb40040
  // 0x00365d0c: VU/COP2 0x7fb30030
  // 0x00365d10: VU/COP2 0x7fb20020
  // 0x00365d14: VU/COP2 0x7fb10010
  // 0x00365d18: VU/COP2 0x7fb00000
  // 0x00365d1c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00365d20: addiu $a0, $zero, 6
  // 0x00365d24: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00365d28: jal 0x00240520
  // 0x00365d2c: nop
  // 0x00365d30: lui $at, 0x0046
  // 0x00365d34: lwc2 $vf0, -19840($at) // VU PS2
  // 0x00365d38: swc1 $f0, 96($sp) // FPU float
  // 0x00365d3c: lui $at, 0x0046
}
