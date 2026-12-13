// Tenchu Wrath of Heaven PS2 - FUN_00276E40 size 64
int FUN_00276E40(){
  // 0x00276e40: lw $v0, 800($a1)
  // 0x00276e44: xori $v0, $v0, 77 // flip bit
  // 0x00276e48: sltu $v0, $zero, $v0
  // 0x00276e4c: jr $ra
  // 0x00276e50: nop
  // 0x00276e54: nop
  // 0x00276e58: nop
  // 0x00276e5c: nop
  // 0x00276e60: addiu $sp, $sp, -48
  // 0x00276e64: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00276e68: VU/COP2 0x7fb10010
  // 0x00276e6c: VU/COP2 0x7fb00000
  // 0x00276e70: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00276e74: lw $s0, 1760($a0)
  // 0x00276e78: lh $v1, 754($a0)
  // 0x00276e7c: sltiu $at, $v1, 8
}
