// Tenchu Wrath of Heaven PS2 - FUN_001DEC80 size 64
int FUN_001DEC80(){
  // 0x001dec80: addiu $sp, $sp, -224
  // 0x001dec84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001dec88: VU/COP2 0x7fb10010
  // 0x001dec8c: VU/COP2 0x7fb00000
  // 0x001dec90: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001dec94: lw $v1, -28608($gp)
  // 0x001dec98: addiu $v1, $v1, 112
  // 0x001dec9c: unknown op=0x36 raw=0xd8640000
  // 0x001deca0: unknown op=0x36 raw=0xd8650010
  // 0x001deca4: unknown op=0x36 raw=0xd8660020
  // 0x001deca8: unknown op=0x36 raw=0xd8670030
  // 0x001decac: addiu $v1, $zero, 320
  // 0x001decb0: sw $v1, 192($sp)
  // 0x001decb4: unknown op=0x21 raw=0x87849004
  // 0x001decb8: addiu $v1, $zero, 4
  // 0x001decbc: bne $a0, $v1, -> 0x001ded00
}
