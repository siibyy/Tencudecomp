// Tenchu Wrath of Heaven PS2 - FUN_0032FC70 size 64
int FUN_0032FC70(){
  // 0x0032fc70: addiu $sp, $sp, -48
  // 0x0032fc74: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0032fc78: VU/COP2 0x7fb10010
  // 0x0032fc7c: VU/COP2 0x7fb00000
  // 0x0032fc80: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0032fc84: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0032fc88: jal 0x003309e0
  // 0x0032fc8c: nop
  // 0x0032fc90: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x0032fc94: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0032fc98: jal 0x0032fd80
  // 0x0032fc9c: nop
  // 0x0032fca0: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x0032fca4: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0032fca8: jal 0x003312e0
  // 0x0032fcac: nop
}
