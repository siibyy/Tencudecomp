// Tenchu Wrath of Heaven PS2 - FUN_00315E90 size 64
int FUN_00315E90(){
  // 0x00315e90: addiu $sp, $sp, -32
  // 0x00315e94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00315e98: VU/COP2 0x7fb00000
  // 0x00315e9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00315ea0: unknown op=0x25 raw=0x94830232
  // 0x00315ea4: andi $v1, $v1, 0x0004
  // 0x00315ea8: beq $v1, $zero, -> 0x00315f0c
  // 0x00315eac: nop
  // 0x00315eb0: addiu $a0, $s0, 160
  // 0x00315eb4: jal 0x00267e50
  // 0x00315eb8: nop
  // 0x00315ebc: beq $v0, $zero, -> 0x00315ed0
  // 0x00315ec0: nop
  // 0x00315ec4: unknown op=0x25 raw=0x96020232
  // 0x00315ec8: ori $v0, $v0, 0x0020
  // 0x00315ecc: unknown op=0x29 raw=0xa6020232
}
