// Tenchu Wrath of Heaven PS2 - FUN_00295E80 size 64
int FUN_00295E80(){
  // 0x00295e80: addiu $sp, $sp, -32
  // 0x00295e84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00295e88: VU/COP2 0x7fb00000
  // 0x00295e8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00295e90: addiu $a0, $s0, 480
  // 0x00295e94: lui $a1, 0x0164
  // 0x00295e98: addiu $a1, $a1, -23136
  // 0x00295e9c: lwc2 $vf12, 324($s0) // VU PS2
  // 0x00295ea0: jal 0x001521b0
  // 0x00295ea4: nop
  // 0x00295ea8: addiu $a0, $s0, 480
  // 0x00295eac: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x00295eb0: addiu $a2, $s0, 304
  // 0x00295eb4: jal 0x00103f68
  // 0x00295eb8: nop
  // 0x00295ebc: addiu $a0, $s0, 192
}
