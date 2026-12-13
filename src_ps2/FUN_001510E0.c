// Tenchu Wrath of Heaven PS2 - FUN_001510E0 size 64
int FUN_001510E0(){
  // 0x001510e0: addiu $sp, $sp, -48
  // 0x001510e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001510e8: VU/COP2 0x7fb00010
  // 0x001510ec: unknown op=0x39 raw=0xe7b40000
  // 0x001510f0: unknown op=0x11 raw=0x4480a000
  // 0x001510f4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001510f8: beq $zero, $zero, -> 0x0015118c
  // 0x001510fc: nop
  // 0x00151100: unknown op=0x11 raw=0x4600a306
  // 0x00151104: jal 0x0011e558
  // 0x00151108: nop
  // 0x0015110c: sll $a1, $s0, 2
  // 0x00151110: lui $v1, 0x0050
  // 0x00151114: addiu $v1, $v1, -16
  // 0x00151118: addu $a0, $v1, $a1
  // 0x0015111c: unknown op=0x39 raw=0xe4800000
}
