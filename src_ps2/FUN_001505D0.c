// Tenchu Wrath of Heaven PS2 - FUN_001505D0 size 64
int FUN_001505D0(){
  // 0x001505d0: addiu $sp, $sp, -112
  // 0x001505d4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001505d8: VU/COP2 0x7fb40040
  // 0x001505dc: VU/COP2 0x7fb30030
  // 0x001505e0: VU/COP2 0x7fb20020
  // 0x001505e4: VU/COP2 0x7fb10010
  // 0x001505e8: VU/COP2 0x7fb00000
  // 0x001505ec: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001505f0: addiu $a0, $sp, 96
  // 0x001505f4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001505f8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001505fc: daddu $a3, $s3, $zero // 64-bit PS2
  // 0x00150600: jal 0x001501c0
  // 0x00150604: nop
  // 0x00150608: addiu $s0, $zero, 3
  // 0x0015060c: beq $zero, $zero, -> 0x00150684
}
