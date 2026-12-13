// Tenchu Wrath of Heaven PS2 - FUN_0019A830 size 64
int FUN_0019A830(){
  // 0x0019a830: addiu $sp, $sp, -240
  // 0x0019a834: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0019a838: VU/COP2 0x7fb20020
  // 0x0019a83c: VU/COP2 0x7fb10010
  // 0x0019a840: VU/COP2 0x7fb00000
  // 0x0019a844: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0019a848: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0019a84c: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0019a850: lw $v0, -28608($gp)
  // 0x0019a854: addiu $v0, $v0, 112
  // 0x0019a858: unknown op=0x36 raw=0xd8440000
  // 0x0019a85c: unknown op=0x36 raw=0xd8450010
  // 0x0019a860: unknown op=0x36 raw=0xd8460020
  // 0x0019a864: unknown op=0x36 raw=0xd8470030
  // 0x0019a868: addiu $v0, $zero, 320
  // 0x0019a86c: sw $v0, 208($sp)
}
