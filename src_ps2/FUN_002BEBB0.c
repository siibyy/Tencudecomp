// Tenchu Wrath of Heaven PS2 - FUN_002BEBB0 size 64
int FUN_002BEBB0(){
  // 0x002bebb0: addiu $sp, $sp, -32
  // 0x002bebb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002bebb8: VU/COP2 0x7fb00000
  // 0x002bebbc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002bebc0: bgez $t1, -> 0x002bebcc
  // 0x002bebc4: nop
  // 0x002bebc8: daddu $t1, $zero, $zero // 64-bit PS2
  // 0x002bebcc: unknown op=0x0a raw=0x2921000a
  // 0x002bebd0: bne $at, $zero, -> 0x002bebdc
  // 0x002bebd4: nop
  // 0x002bebd8: addiu $t1, $zero, 9
  // 0x002bebdc: addiu $v0, $a1, 1728
  // 0x002bebe0: sll $v0, $v0, 4
  // 0x002bebe4: sw $v0, 0($s0)
  // 0x002bebe8: unknown op=0x00 raw=0x00061043
  // 0x002bebec: addiu $v0, $v0, 1936
}
