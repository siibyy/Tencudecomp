// Tenchu Wrath of Heaven PS2 - FUN_0032C180 size 64
int FUN_0032C180(){
  // 0x0032c180: addiu $sp, $sp, -96
  // 0x0032c184: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0032c188: VU/COP2 0x7fb30030
  // 0x0032c18c: VU/COP2 0x7fb20020
  // 0x0032c190: VU/COP2 0x7fb10010
  // 0x0032c194: VU/COP2 0x7fb00000
  // 0x0032c198: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0032c19c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0032c1a0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0032c1a4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0032c1a8: beq $zero, $zero, -> 0x0032c54c
  // 0x0032c1ac: nop
  // 0x0032c1b0: sll $v1, $s0, 1
  // 0x0032c1b4: addu $v1, $v1, $s2
  // 0x0032c1b8: unknown op=0x21 raw=0x84640148
  // 0x0032c1bc: addiu $v1, $zero, 1
}
