// Tenchu Wrath of Heaven PS2 - FUN_002D3770 size 64
int FUN_002D3770(){
  // 0x002d3770: addiu $sp, $sp, -96
  // 0x002d3774: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002d3778: VU/COP2 0x7fb40040
  // 0x002d377c: VU/COP2 0x7fb30030
  // 0x002d3780: VU/COP2 0x7fb20020
  // 0x002d3784: VU/COP2 0x7fb10010
  // 0x002d3788: VU/COP2 0x7fb00000
  // 0x002d378c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x002d3790: lw $v0, 64($a0)
  // 0x002d3794: unknown op=0x24 raw=0x90500000
  // 0x002d3798: unknown op=0x0a raw=0x2a010008
  // 0x002d379c: bne $at, $zero, -> 0x002d37a8
  // 0x002d37a0: nop
  // 0x002d37a4: addiu $s0, $zero, 7
  // 0x002d37a8: unknown op=0x20 raw=0x80520002
  // 0x002d37ac: lw $a0, -28464($gp)
}
