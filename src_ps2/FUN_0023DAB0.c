// Tenchu Wrath of Heaven PS2 - FUN_0023DAB0 size 64
int FUN_0023DAB0(){
  // 0x0023dab0: addiu $sp, $sp, -48
  // 0x0023dab4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023dab8: VU/COP2 0x7fb00010
  // 0x0023dabc: unknown op=0x39 raw=0xe7b40000
  // 0x0023dac0: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x0023dac4: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0023dac8: unknown op=0x11 raw=0x46006506
  // 0x0023dacc: bne $a1, $zero, -> 0x0023dae0
  // 0x0023dad0: nop
  // 0x0023dad4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0023dad8: beq $zero, $zero, -> 0x0023dbf8
  // 0x0023dadc: nop
  // 0x0023dae0: unknown op=0x21 raw=0x84a30084
  // 0x0023dae4: unknown op=0x0a raw=0x286203e8
  // 0x0023dae8: bne $v0, $zero, -> 0x0023dafc
  // 0x0023daec: nop
}
