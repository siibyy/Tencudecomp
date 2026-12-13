// Tenchu Wrath of Heaven PS2 - FUN_0016A8F0 size 64
int FUN_0016A8F0(){
  // 0x0016a8f0: addiu $sp, $sp, -64
  // 0x0016a8f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0016a8f8: VU/COP2 0x7fb20020
  // 0x0016a8fc: VU/COP2 0x7fb10010
  // 0x0016a900: VU/COP2 0x7fb00000
  // 0x0016a904: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0016a908: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0016a90c: unknown op=0x21 raw=0x84a30084
  // 0x0016a910: addiu $v0, $zero, 10057
  // 0x0016a914: beq $v1, $v0, -> 0x0016a930
  // 0x0016a918: nop
  // 0x0016a91c: addiu $v0, $zero, 10056
  // 0x0016a920: beq $v1, $v0, -> 0x0016a930
  // 0x0016a924: nop
  // 0x0016a928: beq $zero, $zero, -> 0x0016a964
  // 0x0016a92c: nop
}
