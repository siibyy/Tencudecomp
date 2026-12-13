// Tenchu Wrath of Heaven PS2 - FUN_0020E580 size 64
int FUN_0020E580(){
  // 0x0020e580: addiu $sp, $sp, -96
  // 0x0020e584: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0020e588: VU/COP2 0x7fb30030
  // 0x0020e58c: VU/COP2 0x7fb20020
  // 0x0020e590: VU/COP2 0x7fb10010
  // 0x0020e594: VU/COP2 0x7fb00000
  // 0x0020e598: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0020e59c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0020e5a0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0020e5a4: addiu $s0, $zero, -1
  // 0x0020e5a8: lw $a1, 148($a1)
  // 0x0020e5ac: lui $v1, 0x0080
  // 0x0020e5b0: unknown op=0x00 raw=0x00a31824
  // 0x0020e5b4: bne $v1, $zero, -> 0x0020e6a4
  // 0x0020e5b8: nop
  // 0x0020e5bc: unknown op=0x25 raw=0x9662057c
}
