// Tenchu Wrath of Heaven PS2 - FUN_001A0380 size 64
int FUN_001A0380(){
  // 0x001a0380: addiu $sp, $sp, -224
  // 0x001a0384: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001a0388: VU/COP2 0x7fb10010
  // 0x001a038c: VU/COP2 0x7fb00000
  // 0x001a0390: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001a0394: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001a0398: unknown op=0x21 raw=0x84840020
  // 0x001a039c: addiu $v1, $zero, 6
  // 0x001a03a0: beq $a0, $v1, -> 0x001a03e0
  // 0x001a03a4: nop
  // 0x001a03a8: addiu $v1, $zero, 5
  // 0x001a03ac: beq $a0, $v1, -> 0x001a03e0
  // 0x001a03b0: nop
  // 0x001a03b4: addiu $v1, $zero, 3
  // 0x001a03b8: beq $a0, $v1, -> 0x001a03e0
  // 0x001a03bc: nop
}
