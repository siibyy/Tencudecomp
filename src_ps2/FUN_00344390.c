// Tenchu Wrath of Heaven PS2 - FUN_00344390 size 64
int FUN_00344390(){
  // 0x00344390: addiu $sp, $sp, -96
  // 0x00344394: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00344398: VU/COP2 0x7fb20030
  // 0x0034439c: VU/COP2 0x7fb10020
  // 0x003443a0: VU/COP2 0x7fb00010
  // 0x003443a4: unknown op=0x39 raw=0xe7b50004
  // 0x003443a8: unknown op=0x39 raw=0xe7b40000
  // 0x003443ac: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003443b0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003443b4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x003443b8: beq $zero, $zero, -> 0x0034461c
  // 0x003443bc: nop
  // 0x003443c0: sll $v1, $s0, 1
  // 0x003443c4: addu $v1, $v1, $s1
  // 0x003443c8: unknown op=0x21 raw=0x84640e40
  // 0x003443cc: addiu $v1, $zero, 1
}
