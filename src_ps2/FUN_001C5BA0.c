// Tenchu Wrath of Heaven PS2 - FUN_001C5BA0 size 64
int FUN_001C5BA0(){
  // 0x001c5ba0: addiu $sp, $sp, -32
  // 0x001c5ba4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c5ba8: VU/COP2 0x7fb00000
  // 0x001c5bac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c5bb0: addiu $a1, $s0, 64
  // 0x001c5bb4: jal 0x001c5ea0
  // 0x001c5bb8: nop
  // 0x001c5bbc: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001c5bc0: addiu $a1, $s0, 1952
  // 0x001c5bc4: jal 0x001c6420
  // 0x001c5bc8: nop
  // 0x001c5bcc: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001c5bd0: lq $s0, 0($sp) // PS2 128-bit
  // 0x001c5bd4: addiu $sp, $sp, 32
  // 0x001c5bd8: jr $ra
  // 0x001c5bdc: nop
}
