// Tenchu Wrath of Heaven PS2 - FUN_0023D940 size 64
int FUN_0023D940(){
  // 0x0023d940: addiu $sp, $sp, -48
  // 0x0023d944: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023d948: VU/COP2 0x7fb10010
  // 0x0023d94c: VU/COP2 0x7fb00000
  // 0x0023d950: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0023d954: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0023d958: bne $a1, $zero, -> 0x0023d9c0
  // 0x0023d95c: nop
  // 0x0023d960: unknown op=0x21 raw=0x86220344
  // 0x0023d964: unknown op=0x0a raw=0x28410002
  // 0x0023d968: beq $at, $zero, -> 0x0023d97c
  // 0x0023d96c: nop
  // 0x0023d970: daddu $v0, $s0, $zero // 64-bit PS2
  // 0x0023d974: beq $zero, $zero, -> 0x0023da98
  // 0x0023d978: nop
  // 0x0023d97c: unknown op=0x31 raw=0xc621033c
}
