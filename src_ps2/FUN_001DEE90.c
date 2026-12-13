// Tenchu Wrath of Heaven PS2 - FUN_001DEE90 size 64
int FUN_001DEE90(){
  // 0x001dee90: addiu $sp, $sp, -80
  // 0x001dee94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001dee98: VU/COP2 0x7fb10010
  // 0x001dee9c: VU/COP2 0x7fb00000
  // 0x001deea0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001deea4: lui $a0, 0x001e
  // 0x001deea8: addiu $a0, $a0, -4240
  // 0x001deeac: addiu $a1, $zero, 23000
  // 0x001deeb0: addiu $a2, $zero, 40
  // 0x001deeb4: lui $a3, 0x0047
  // 0x001deeb8: addiu $a3, $a3, -1816
  // 0x001deebc: jal 0x002e37c0
  // 0x001deec0: nop
  // 0x001deec4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001deec8: beq $s0, $zero, -> 0x001def50
  // 0x001deecc: nop
}
