// Tenchu Wrath of Heaven PS2 - FUN_001E0C90 size 64
int FUN_001E0C90(){
  // 0x001e0c90: addiu $sp, $sp, -32
  // 0x001e0c94: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001e0c98: unknown op=0x21 raw=0x87839004
  // 0x001e0c9c: addiu $v0, $zero, 9
  // 0x001e0ca0: beq $v1, $v0, -> 0x001e0d08
  // 0x001e0ca4: nop
  // 0x001e0ca8: addiu $v0, $zero, 6
  // 0x001e0cac: beq $v1, $v0, -> 0x001e0cbc
  // 0x001e0cb0: nop
  // 0x001e0cb4: beq $zero, $zero, -> 0x001e0d08
  // 0x001e0cb8: nop
  // 0x001e0cbc: lui $v0, 0x43d2
  // 0x001e0cc0: sw $v0, 16($sp)
  // 0x001e0cc4: lui $v0, 0xc3fa
  // 0x001e0cc8: sw $v0, 20($sp)
  // 0x001e0ccc: lui $v0, 0xc294
}
