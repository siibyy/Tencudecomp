// Tenchu Wrath of Heaven PS2 - FUN_002CF0D0 size 64
int FUN_002CF0D0(){
  // 0x002cf0d0: addiu $sp, $sp, -192
  // 0x002cf0d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002cf0d8: VU/COP2 0x7fb20020
  // 0x002cf0dc: VU/COP2 0x7fb10010
  // 0x002cf0e0: VU/COP2 0x7fb00000
  // 0x002cf0e4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002cf0e8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002cf0ec: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002cf0f0: addiu $a0, $sp, 64
  // 0x002cf0f4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cf0f8: addiu $a2, $zero, 128
  // 0x002cf0fc: jal 0x00121cd8
  // 0x002cf100: nop
  // 0x002cf104: addiu $v0, $zero, 272
  // 0x002cf108: unknown op=0x29 raw=0xa7a20040
  // 0x002cf10c: sw $zero, 68($sp)
}
