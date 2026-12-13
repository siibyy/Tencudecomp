// Tenchu Wrath of Heaven PS2 - FUN_0033FA80 size 64
int FUN_0033FA80(){
  // 0x0033fa80: addiu $sp, $sp, -80
  // 0x0033fa84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0033fa88: VU/COP2 0x7fb20020
  // 0x0033fa8c: VU/COP2 0x7fb10010
  // 0x0033fa90: VU/COP2 0x7fb00000
  // 0x0033fa94: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0033fa98: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0033fa9c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0033faa0: beq $zero, $zero, -> 0x0033fd04
  // 0x0033faa4: nop
  // 0x0033faa8: sll $v1, $s0, 1
  // 0x0033faac: addu $a1, $v1, $s1
  // 0x0033fab0: unknown op=0x21 raw=0x84a40290
  // 0x0033fab4: addiu $v1, $zero, 1
  // 0x0033fab8: beq $a0, $v1, -> 0x0033fc54
  // 0x0033fabc: nop
}
