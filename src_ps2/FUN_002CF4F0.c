// Tenchu Wrath of Heaven PS2 - FUN_002CF4F0 size 64
int FUN_002CF4F0(){
  // 0x002cf4f0: addiu $sp, $sp, -192
  // 0x002cf4f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002cf4f8: VU/COP2 0x7fb20020
  // 0x002cf4fc: VU/COP2 0x7fb10010
  // 0x002cf500: VU/COP2 0x7fb00000
  // 0x002cf504: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002cf508: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002cf50c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002cf510: addiu $a0, $sp, 64
  // 0x002cf514: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cf518: addiu $a2, $zero, 128
  // 0x002cf51c: jal 0x00121cd8
  // 0x002cf520: nop
  // 0x002cf524: addiu $v0, $zero, 592
  // 0x002cf528: unknown op=0x29 raw=0xa7a20040
  // 0x002cf52c: sw $zero, 68($sp)
}
