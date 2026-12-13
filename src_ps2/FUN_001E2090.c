// Tenchu Wrath of Heaven PS2 - FUN_001E2090 size 64
int FUN_001E2090(){
  // 0x001e2090: addiu $sp, $sp, -80
  // 0x001e2094: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e2098: VU/COP2 0x7fb20020
  // 0x001e209c: VU/COP2 0x7fb10010
  // 0x001e20a0: VU/COP2 0x7fb00000
  // 0x001e20a4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e20a8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e20ac: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001e20b0: beq $zero, $zero, -> 0x001e238c
  // 0x001e20b4: nop
  // 0x001e20b8: sll $v1, $s0, 1
  // 0x001e20bc: addu $v1, $v1, $s1
  // 0x001e20c0: unknown op=0x21 raw=0x84640668
  // 0x001e20c4: addiu $v1, $zero, 1
  // 0x001e20c8: beq $a0, $v1, -> 0x001e225c
  // 0x001e20cc: nop
}
