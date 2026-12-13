// Tenchu Wrath of Heaven PS2 - FUN_002D57A0 size 64
int FUN_002D57A0(){
  // 0x002d57a0: addiu $sp, $sp, -48
  // 0x002d57a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d57a8: VU/COP2 0x7fb10010
  // 0x002d57ac: VU/COP2 0x7fb00000
  // 0x002d57b0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002d57b4: unknown op=0x21 raw=0x848363cc
  // 0x002d57b8: unknown op=0x0a raw=0x28610010
  // 0x002d57bc: beq $at, $zero, -> 0x002d58c4
  // 0x002d57c0: nop
  // 0x002d57c4: addiu $a0, $zero, 6
  // 0x002d57c8: jal 0x0023f7d0
  // 0x002d57cc: nop
  // 0x002d57d0: addiu $a0, $zero, 1
  // 0x002d57d4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002d57d8: jal 0x00240520
  // 0x002d57dc: nop
}
