// Tenchu Wrath of Heaven PS2 - FUN_00338680 size 64
int FUN_00338680(){
  // 0x00338680: addiu $sp, $sp, -16
  // 0x00338684: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00338688: unknown op=0x21 raw=0x84a30018
  // 0x0033868c: addiu $v0, $zero, 1
  // 0x00338690: beq $v1, $v0, -> 0x003386c4
  // 0x00338694: nop
  // 0x00338698: beq $v1, $zero, -> 0x003386a8
  // 0x0033869c: nop
  // 0x003386a0: beq $zero, $zero, -> 0x0033876c
  // 0x003386a4: nop
  // 0x003386a8: lui $v0, 0x4248
  // 0x003386ac: sw $v0, 16($a1)
  // 0x003386b0: unknown op=0x28 raw=0xa0a00014
  // 0x003386b4: unknown op=0x29 raw=0xa4a00016
  // 0x003386b8: unknown op=0x21 raw=0x84a20018
  // 0x003386bc: addiu $v0, $v0, 1
}
