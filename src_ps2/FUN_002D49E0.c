// Tenchu Wrath of Heaven PS2 - FUN_002D49E0 size 64
int FUN_002D49E0(){
  // 0x002d49e0: addiu $sp, $sp, -48
  // 0x002d49e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d49e8: VU/COP2 0x7fb10010
  // 0x002d49ec: VU/COP2 0x7fb00000
  // 0x002d49f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002d49f4: addiu $s0, $zero, 1
  // 0x002d49f8: beq $zero, $zero, -> 0x002d4a40
  // 0x002d49fc: nop
  // 0x002d4a00: sll $a0, $s0, 2
  // 0x002d4a04: lui $v0, 0x0187
  // 0x002d4a08: addiu $v0, $v0, 9432
  // 0x002d4a0c: addu $v0, $v0, $v1
  // 0x002d4a10: addu $v0, $a0, $v0
  // 0x002d4a14: unknown op=0x21 raw=0x84420000
  // 0x002d4a18: addiu $a1, $v0, 10000
  // 0x002d4a1c: lui $v0, 0x0187
}
