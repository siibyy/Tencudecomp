// Tenchu Wrath of Heaven PS2 - FUN_001BE1C0 size 64
int FUN_001BE1C0(){
  // 0x001be1c0: addiu $sp, $sp, -32
  // 0x001be1c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001be1c8: VU/COP2 0x7fb00000
  // 0x001be1cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001be1d0: lw $a0, 696($a0)
  // 0x001be1d4: beq $a0, $zero, -> 0x001be1f4
  // 0x001be1d8: nop
  // 0x001be1dc: jal 0x00256af0
  // 0x001be1e0: nop
  // 0x001be1e4: bne $v0, $zero, -> 0x001be20c
  // 0x001be1e8: nop
  // 0x001be1ec: beq $zero, $zero, -> 0x001be2c0
  // 0x001be1f0: nop
  // 0x001be1f4: addiu $a0, $s0, 32
  // 0x001be1f8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001be1fc: jal 0x0024ae30
}
