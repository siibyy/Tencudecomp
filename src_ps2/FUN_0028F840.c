// Tenchu Wrath of Heaven PS2 - FUN_0028F840 size 64
int FUN_0028F840(){
  // 0x0028f840: addiu $sp, $sp, -208
  // 0x0028f844: sd $ra, 144($sp) // PS2 64-bit Store Doubleword
  // 0x0028f848: VU/COP2 0x7fbe0080
  // 0x0028f84c: VU/COP2 0x7fb70070
  // 0x0028f850: VU/COP2 0x7fb60060
  // 0x0028f854: VU/COP2 0x7fb50050
  // 0x0028f858: VU/COP2 0x7fb40040
  // 0x0028f85c: VU/COP2 0x7fb30030
  // 0x0028f860: VU/COP2 0x7fb20020
  // 0x0028f864: VU/COP2 0x7fb10010
  // 0x0028f868: VU/COP2 0x7fb00000
  // 0x0028f86c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0028f870: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0028f874: unknown op=0x21 raw=0x84a302dc
  // 0x0028f878: unknown op=0x0a raw=0x28610002
  // 0x0028f87c: bne $at, $zero, -> 0x0028fae8
}
