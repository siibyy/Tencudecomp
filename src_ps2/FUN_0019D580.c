// Tenchu Wrath of Heaven PS2 - FUN_0019D580 size 64
int FUN_0019D580(){
  // 0x0019d580: addiu $sp, $sp, -304
  // 0x0019d584: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0019d588: VU/COP2 0x7fb20020
  // 0x0019d58c: VU/COP2 0x7fb10010
  // 0x0019d590: VU/COP2 0x7fb00000
  // 0x0019d594: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0019d598: lw $v1, -28608($gp)
  // 0x0019d59c: addiu $v1, $v1, 112
  // 0x0019d5a0: unknown op=0x36 raw=0xd8640000
  // 0x0019d5a4: unknown op=0x36 raw=0xd8650010
  // 0x0019d5a8: unknown op=0x36 raw=0xd8660020
  // 0x0019d5ac: unknown op=0x36 raw=0xd8670030
  // 0x0019d5b0: addiu $v1, $zero, 64
  // 0x0019d5b4: sw $v1, 208($sp)
  // 0x0019d5b8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0019d5bc: beq $zero, $zero, -> 0x0019d724
}
