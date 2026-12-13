// Tenchu Wrath of Heaven PS2 - FUN_002FDB00 size 64
int FUN_002FDB00(){
  // 0x002fdb00: addiu $sp, $sp, -32
  // 0x002fdb04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fdb08: VU/COP2 0x7fb00000
  // 0x002fdb0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fdb10: lw $a0, 64($a0)
  // 0x002fdb14: jal 0x0010cfa0
  // 0x002fdb18: nop
  // 0x002fdb1c: lw $v0, 20($s0)
  // 0x002fdb20: addiu $v1, $v0, 2047
  // 0x002fdb24: unknown op=0x00 raw=0x000312c3
  // 0x002fdb28: bgez $v1, -> 0x002fdb38
  // 0x002fdb2c: nop
  // 0x002fdb30: addiu $v0, $v1, 2047
  // 0x002fdb34: unknown op=0x00 raw=0x000212c3
  // 0x002fdb38: sll $v0, $v0, 11
  // 0x002fdb3c: sw $v0, 20($s0)
}
