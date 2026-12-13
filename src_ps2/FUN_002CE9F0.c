// Tenchu Wrath of Heaven PS2 - FUN_002CE9F0 size 64
int FUN_002CE9F0(){
  // 0x002ce9f0: addiu $sp, $sp, -160
  // 0x002ce9f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ce9f8: VU/COP2 0x7fb00000
  // 0x002ce9fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002cea00: jal 0x002ce860
  // 0x002cea04: nop
  // 0x002cea08: addiu $v1, $zero, 1
  // 0x002cea0c: beq $v0, $v1, -> 0x002cea20
  // 0x002cea10: nop
  // 0x002cea14: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002cea18: beq $zero, $zero, -> 0x002cea88
  // 0x002cea1c: nop
  // 0x002cea20: addiu $a0, $sp, 32
  // 0x002cea24: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cea28: addiu $a2, $zero, 128
  // 0x002cea2c: jal 0x00121cd8
}
