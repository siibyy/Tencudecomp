// Tenchu Wrath of Heaven PS2 - FUN_001E39E0 size 64
int FUN_001E39E0(){
  // 0x001e39e0: addiu $sp, $sp, -80
  // 0x001e39e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e39e8: VU/COP2 0x7fb20020
  // 0x001e39ec: VU/COP2 0x7fb10010
  // 0x001e39f0: VU/COP2 0x7fb00000
  // 0x001e39f4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e39f8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e39fc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001e3a00: beq $zero, $zero, -> 0x001e3bd4
  // 0x001e3a04: nop
  // 0x001e3a08: sll $v1, $s0, 1
  // 0x001e3a0c: addu $a1, $v1, $s1
  // 0x001e3a10: unknown op=0x21 raw=0x84a40492
  // 0x001e3a14: addiu $v1, $zero, 1
  // 0x001e3a18: beq $a0, $v1, -> 0x001e3b5c
  // 0x001e3a1c: nop
}
