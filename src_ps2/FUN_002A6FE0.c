// Tenchu Wrath of Heaven PS2 - FUN_002A6FE0 size 64
int FUN_002A6FE0(){
  // 0x002a6fe0: lui $v1, 0x002a
  // 0x002a6fe4: addiu $v1, $v1, 27952
  // 0x002a6fe8: sw $v1, 772($a0)
  // 0x002a6fec: unknown op=0x29 raw=0xa48002f2
  // 0x002a6ff0: jr $ra
  // 0x002a6ff4: nop
  // 0x002a6ff8: nop
  // 0x002a6ffc: nop
  // 0x002a7000: addiu $sp, $sp, -48
  // 0x002a7004: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002a7008: VU/COP2 0x7fb10010
  // 0x002a700c: VU/COP2 0x7fb00000
  // 0x002a7010: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002a7014: unknown op=0x21 raw=0x848202f2
  // 0x002a7018: addiu $a0, $zero, 2
  // 0x002a701c: beq $v0, $a0, -> 0x002a7134
}
