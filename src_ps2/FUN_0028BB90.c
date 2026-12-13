// Tenchu Wrath of Heaven PS2 - FUN_0028BB90 size 64
int FUN_0028BB90(){
  // 0x0028bb90: addiu $sp, $sp, -384
  // 0x0028bb94: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0028bb98: VU/COP2 0x7fb10020
  // 0x0028bb9c: VU/COP2 0x7fb00010
  // 0x0028bba0: swc1 $f20, 0($sp) // FPU float
  // 0x0028bba4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0028bba8: lui $v0, 0x0041
  // 0x0028bbac: addiu $v0, $v0, 29616
  // 0x0028bbb0: addiu $v1, $sp, 304
  // 0x0028bbb4: lq $v0, 0($v0) // PS2 128-bit
  // 0x0028bbb8: VU/COP2 0x7c620000
  // 0x0028bbbc: jal 0x0028bb20
  // 0x0028bbc0: nop
  // 0x0028bbc4: bne $v0, $zero, -> 0x0028bbd8
  // 0x0028bbc8: nop
  // 0x0028bbcc: daddu $v0, $zero, $zero // 64-bit PS2
}
