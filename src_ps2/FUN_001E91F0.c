// Tenchu Wrath of Heaven PS2 - FUN_001E91F0 size 64
int FUN_001E91F0(){
  // 0x001e91f0: addiu $sp, $sp, -80
  // 0x001e91f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e91f8: VU/COP2 0x7fb20020
  // 0x001e91fc: VU/COP2 0x7fb10010
  // 0x001e9200: VU/COP2 0x7fb00000
  // 0x001e9204: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e9208: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e920c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001e9210: beq $zero, $zero, -> 0x001e952c
  // 0x001e9214: nop
  // 0x001e9218: sll $v1, $s0, 1
  // 0x001e921c: addu $v1, $v1, $s1
  // 0x001e9220: unknown op=0x21 raw=0x84640148
  // 0x001e9224: addiu $v1, $zero, 1
  // 0x001e9228: beq $a0, $v1, -> 0x001e9408
  // 0x001e922c: nop
}
