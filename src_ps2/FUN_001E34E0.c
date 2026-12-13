// Tenchu Wrath of Heaven PS2 - FUN_001E34E0 size 64
int FUN_001E34E0(){
  // 0x001e34e0: addiu $sp, $sp, -32
  // 0x001e34e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e34e8: VU/COP2 0x7fb00000
  // 0x001e34ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001e34f0: addiu $a1, $s0, 52
  // 0x001e34f4: jal 0x001e3610
  // 0x001e34f8: nop
  // 0x001e34fc: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001e3500: addiu $a1, $s0, 80
  // 0x001e3504: jal 0x001e3c00
  // 0x001e3508: nop
  // 0x001e350c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001e3510: lq $s0, 0($sp) // PS2 128-bit
  // 0x001e3514: addiu $sp, $sp, 32
  // 0x001e3518: jr $ra
  // 0x001e351c: nop
}
