// Tenchu Wrath of Heaven PS2 - FUN_002CF450 size 64
int FUN_002CF450(){
  // 0x002cf450: addiu $sp, $sp, -192
  // 0x002cf454: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002cf458: VU/COP2 0x7fb20020
  // 0x002cf45c: VU/COP2 0x7fb10010
  // 0x002cf460: VU/COP2 0x7fb00000
  // 0x002cf464: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002cf468: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002cf46c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002cf470: addiu $a0, $sp, 64
  // 0x002cf474: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cf478: addiu $a2, $zero, 128
  // 0x002cf47c: jal 0x00121cd8
  // 0x002cf480: nop
  // 0x002cf484: addiu $v0, $zero, 576
  // 0x002cf488: unknown op=0x29 raw=0xa7a20040
  // 0x002cf48c: sw $zero, 68($sp)
}
