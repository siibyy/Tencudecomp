// Tenchu Wrath of Heaven PS2 - FUN_0028CE40 size 64
int FUN_0028CE40(){
  // 0x0028ce40: addiu $sp, $sp, -48
  // 0x0028ce44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028ce48: VU/COP2 0x7fb10010
  // 0x0028ce4c: VU/COP2 0x7fb00000
  // 0x0028ce50: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0028ce54: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0028ce58: beq $s1, $zero, -> 0x0028cec4
  // 0x0028ce5c: nop
  // 0x0028ce60: addiu $a0, $s1, 192
  // 0x0028ce64: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0028ce68: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0028ce6c: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x0028ce70: jal 0x00263050
  // 0x0028ce74: nop
  // 0x0028ce78: lq $t0, 0($s0) // PS2 128-bit
  // 0x0028ce7c: VU/COP2 0x7e280130
}
