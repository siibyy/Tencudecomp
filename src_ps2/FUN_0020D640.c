// Tenchu Wrath of Heaven PS2 - FUN_0020D640 size 64
int FUN_0020D640(){
  // 0x0020d640: addiu $sp, $sp, -64
  // 0x0020d644: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0020d648: VU/COP2 0x7fb20020
  // 0x0020d64c: VU/COP2 0x7fb10010
  // 0x0020d650: VU/COP2 0x7fb00000
  // 0x0020d654: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0020d658: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0020d65c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0020d660: unknown op=0x28 raw=0xa080021d
  // 0x0020d664: unknown op=0x28 raw=0xa080021c
  // 0x0020d668: unknown op=0x28 raw=0xa0800088
  // 0x0020d66c: lw $v0, 72($a0)
  // 0x0020d670: sw $v0, 84($a0)
  // 0x0020d674: sw $zero, 72($a0)
  // 0x0020d678: lw $v0, 788($a0)
  // 0x0020d67c: ori $v0, $v0, 0x0020
}
