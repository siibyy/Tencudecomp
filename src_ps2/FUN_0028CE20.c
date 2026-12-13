// Tenchu Wrath of Heaven PS2 - FUN_0028CE20 size 64
int FUN_0028CE20(){
  // 0x0028ce20: addiu $v1, $zero, 2
  // 0x0028ce24: unknown op=0x28 raw=0xa0830088
  // 0x0028ce28: unknown op=0x28 raw=0xa0800089
  // 0x0028ce2c: lw $v1, 160($a0)
  // 0x0028ce30: ori $v1, $v1, 0x0004
  // 0x0028ce34: sw $v1, 160($a0)
  // 0x0028ce38: jr $ra
  // 0x0028ce3c: nop
  // 0x0028ce40: addiu $sp, $sp, -48
  // 0x0028ce44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028ce48: VU/COP2 0x7fb10010
  // 0x0028ce4c: VU/COP2 0x7fb00000
  // 0x0028ce50: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0028ce54: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0028ce58: beq $s1, $zero, -> 0x0028cec4
  // 0x0028ce5c: nop
}
