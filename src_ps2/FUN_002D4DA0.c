// Tenchu Wrath of Heaven PS2 - FUN_002D4DA0 size 64
int FUN_002D4DA0(){
  // 0x002d4da0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002d4da4: beq $zero, $zero, -> 0x002d4dc8
  // 0x002d4da8: nop
  // 0x002d4dac: addiu $v1, $a0, -10000
  // 0x002d4db0: sll $v0, $a2, 2
  // 0x002d4db4: addu $v0, $v0, $a1
  // 0x002d4db8: unknown op=0x21 raw=0x84420018
  // 0x002d4dbc: beq $v1, $v0, -> 0x002d4dd8
  // 0x002d4dc0: nop
  // 0x002d4dc4: addiu $a2, $a2, 1
  // 0x002d4dc8: unknown op=0x24 raw=0x90a70000
  // 0x002d4dcc: unknown op=0x00 raw=0x00c7102a
  // 0x002d4dd0: bne $v0, $zero, -> 0x002d4dac
  // 0x002d4dd4: nop
  // 0x002d4dd8: unknown op=0x00 raw=0x00c7102a
  // 0x002d4ddc: bne $v0, $zero, -> 0x002d4df0
}
