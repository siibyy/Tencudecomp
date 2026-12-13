// Tenchu Wrath of Heaven PS2 - FUN_0012B100 size 64
int FUN_0012B100(){
  // 0x0012b100: addiu $sp, $sp, -64
  // 0x0012b104: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0012b108: VU/COP2 0x7fb20020
  // 0x0012b10c: VU/COP2 0x7fb10010
  // 0x0012b110: VU/COP2 0x7fb00000
  // 0x0012b114: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0012b118: addiu $s1, $zero, 1
  // 0x0012b11c: addiu $a0, $s0, 32
  // 0x0012b120: jal 0x0024b550
  // 0x0012b124: nop
  // 0x0012b128: beq $v0, $zero, -> 0x0012b278
  // 0x0012b12c: nop
  // 0x0012b130: jal 0x00181630
  // 0x0012b134: nop
  // 0x0012b138: beq $v0, $zero, -> 0x0012b278
  // 0x0012b13c: nop
}
