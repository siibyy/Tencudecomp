// Tenchu Wrath of Heaven PS2 - FUN_00129A70 size 64
int FUN_00129A70(){
  // 0x00129a70: addiu $sp, $sp, -64
  // 0x00129a74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00129a78: VU/COP2 0x7fb20020
  // 0x00129a7c: VU/COP2 0x7fb10010
  // 0x00129a80: VU/COP2 0x7fb00000
  // 0x00129a84: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00129a88: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00129a8c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00129a90: unknown op=0x21 raw=0x84830278
  // 0x00129a94: addiu $v0, $zero, 3
  // 0x00129a98: beq $v1, $v0, -> 0x00129c2c
  // 0x00129a9c: nop
  // 0x00129aa0: addiu $v0, $zero, 2
  // 0x00129aa4: beq $v1, $v0, -> 0x00129b54
  // 0x00129aa8: nop
  // 0x00129aac: addiu $a2, $zero, 1
}
