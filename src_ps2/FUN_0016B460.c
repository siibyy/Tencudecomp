// Tenchu Wrath of Heaven PS2 - FUN_0016B460 size 64
int FUN_0016B460(){
  // 0x0016b460: addiu $sp, $sp, -128
  // 0x0016b464: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0016b468: VU/COP2 0x7fb50050
  // 0x0016b46c: VU/COP2 0x7fb40040
  // 0x0016b470: VU/COP2 0x7fb30030
  // 0x0016b474: VU/COP2 0x7fb20020
  // 0x0016b478: VU/COP2 0x7fb10010
  // 0x0016b47c: VU/COP2 0x7fb00000
  // 0x0016b480: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0016b484: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x0016b488: jal 0x0023bf10
  // 0x0016b48c: nop
  // 0x0016b490: bne $v0, $zero, -> 0x0016b4a4
  // 0x0016b494: nop
  // 0x0016b498: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0016b49c: beq $zero, $zero, -> 0x0016b7d8
}
