// Tenchu Wrath of Heaven PS2 - FUN_001AAB90 size 64
int FUN_001AAB90(){
  // 0x001aab90: addiu $sp, $sp, -144
  // 0x001aab94: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001aab98: VU/COP2 0x7fb30030
  // 0x001aab9c: VU/COP2 0x7fb20020
  // 0x001aaba0: VU/COP2 0x7fb10010
  // 0x001aaba4: VU/COP2 0x7fb00000
  // 0x001aaba8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001aabac: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001aabb0: unknown op=0x21 raw=0x84a300aa
  // 0x001aabb4: addiu $v0, $zero, 1
  // 0x001aabb8: beq $v1, $v0, -> 0x001aad10
  // 0x001aabbc: nop
  // 0x001aabc0: beq $v1, $zero, -> 0x001aabd0
  // 0x001aabc4: nop
  // 0x001aabc8: beq $zero, $zero, -> 0x001aaeb0
  // 0x001aabcc: nop
}
