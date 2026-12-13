// Tenchu Wrath of Heaven PS2 - FUN_001C9670 size 64
int FUN_001C9670(){
  // 0x001c9670: addiu $sp, $sp, -128
  // 0x001c9674: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c9678: VU/COP2 0x7fb10010
  // 0x001c967c: VU/COP2 0x7fb00000
  // 0x001c9680: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c9684: lw $v1, -28608($gp)
  // 0x001c9688: addiu $v1, $v1, 112
  // 0x001c968c: unknown op=0x36 raw=0xd8640000
  // 0x001c9690: unknown op=0x36 raw=0xd8650010
  // 0x001c9694: unknown op=0x36 raw=0xd8660020
  // 0x001c9698: unknown op=0x36 raw=0xd8670030
  // 0x001c969c: addiu $v1, $zero, 320
  // 0x001c96a0: sw $v1, 92($sp)
  // 0x001c96a4: addiu $v1, $zero, 3080
  // 0x001c96a8: unknown op=0x29 raw=0xa7a30052
  // 0x001c96ac: unknown op=0x21 raw=0x87a30052
}
