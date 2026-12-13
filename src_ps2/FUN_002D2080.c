// Tenchu Wrath of Heaven PS2 - FUN_002D2080 size 64
int FUN_002D2080(){
  // 0x002d2080: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002d2084: beq $a0, $zero, -> 0x002d20bc
  // 0x002d2088: nop
  // 0x002d208c: unknown op=0x00 raw=0x00041e3c
  // 0x002d2090: unknown op=0x00 raw=0x00031e3f
  // 0x002d2094: sll $v0, $v1, 2
  // 0x002d2098: addu $v0, $v0, $v1
  // 0x002d209c: sll $v0, $v0, 3
  // 0x002d20a0: addu $v0, $v0, $v1
  // 0x002d20a4: sll $v0, $v0, 2
  // 0x002d20a8: andi $v0, $v0, 0xffff
  // 0x002d20ac: unknown op=0x0a raw=0x28414000
  // 0x002d20b0: bne $at, $zero, -> 0x002d20bc
  // 0x002d20b4: nop
  // 0x002d20b8: unknown op=0x19 raw=0x64023fff
  // 0x002d20bc: jr $ra
}
