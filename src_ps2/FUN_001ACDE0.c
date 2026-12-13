// Tenchu Wrath of Heaven PS2 - FUN_001ACDE0 size 64
int FUN_001ACDE0(){
  // 0x001acde0: addiu $v1, $zero, 1
  // 0x001acde4: unknown op=0x29 raw=0xa4830dd4
  // 0x001acde8: jr $ra
  // 0x001acdec: nop
  // 0x001acdf0: addiu $sp, $sp, -112
  // 0x001acdf4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x001acdf8: VU/COP2 0x7fb50050
  // 0x001acdfc: VU/COP2 0x7fb40040
  // 0x001ace00: VU/COP2 0x7fb30030
  // 0x001ace04: VU/COP2 0x7fb20020
  // 0x001ace08: VU/COP2 0x7fb10010
  // 0x001ace0c: VU/COP2 0x7fb00000
  // 0x001ace10: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x001ace14: unknown op=0x21 raw=0x84820dd4
  // 0x001ace18: beq $v0, $zero, -> 0x001ace30
  // 0x001ace1c: nop
}
