// Tenchu Wrath of Heaven PS2 - FUN_001E9640 size 64
int FUN_001E9640(){
  // 0x001e9640: addiu $sp, $sp, -224
  // 0x001e9644: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e9648: VU/COP2 0x7fb10010
  // 0x001e964c: VU/COP2 0x7fb00000
  // 0x001e9650: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e9654: lw $v1, -28608($gp)
  // 0x001e9658: addiu $v1, $v1, 112
  // 0x001e965c: unknown op=0x36 raw=0xd8640000
  // 0x001e9660: unknown op=0x36 raw=0xd8650010
  // 0x001e9664: unknown op=0x36 raw=0xd8660020
  // 0x001e9668: unknown op=0x36 raw=0xd8670030
  // 0x001e966c: addiu $v1, $zero, 320
  // 0x001e9670: sw $v1, 192($sp)
  // 0x001e9674: addiu $v1, $zero, 8
  // 0x001e9678: unknown op=0x29 raw=0xa7a300b6
  // 0x001e967c: unknown op=0x29 raw=0xa7a300b2
}
