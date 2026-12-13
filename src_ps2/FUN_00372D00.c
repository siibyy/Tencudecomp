// Tenchu Wrath of Heaven PS2 - FUN_00372D00 size 64
int FUN_00372D00(){
  // 0x00372d00: addiu $sp, $sp, -32
  // 0x00372d04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00372d08: VU/COP2 0x7fb00000
  // 0x00372d0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00372d10: bgez $a3, -> 0x00372d1c
  // 0x00372d14: nop
  // 0x00372d18: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00372d1c: unknown op=0x0a raw=0x28e1000a
  // 0x00372d20: bne $at, $zero, -> 0x00372d2c
  // 0x00372d24: nop
  // 0x00372d28: addiu $a3, $zero, 9
  // 0x00372d2c: addiu $v0, $a1, 1728
  // 0x00372d30: sll $v0, $v0, 4
  // 0x00372d34: sw $v0, 0($s0)
  // 0x00372d38: unknown op=0x00 raw=0x00061043
  // 0x00372d3c: addiu $v0, $v0, 1936
}
