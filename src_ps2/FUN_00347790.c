// Tenchu Wrath of Heaven PS2 - FUN_00347790 size 64
int FUN_00347790(){
  // 0x00347790: addiu $sp, $sp, -64
  // 0x00347794: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00347798: VU/COP2 0x7fb10010
  // 0x0034779c: VU/COP2 0x7fb00000
  // 0x003477a0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003477a4: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003477a8: unknown op=0x21 raw=0x84a401a8
  // 0x003477ac: addiu $v1, $zero, 1
  // 0x003477b0: beq $a0, $v1, -> 0x003479b0
  // 0x003477b4: nop
  // 0x003477b8: beq $a0, $zero, -> 0x003477c8
  // 0x003477bc: nop
  // 0x003477c0: beq $zero, $zero, -> 0x00347a54
  // 0x003477c4: nop
  // 0x003477c8: unknown op=0x21 raw=0x862301aa
  // 0x003477cc: beq $v1, $zero, -> 0x003477e4
}
