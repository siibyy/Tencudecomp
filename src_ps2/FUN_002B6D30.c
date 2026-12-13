// Tenchu Wrath of Heaven PS2 - FUN_002B6D30 size 64
int FUN_002B6D30(){
  // 0x002b6d30: lw $v0, 16($a1)
  // 0x002b6d34: MMI PS2 0x70024688
  // 0x002b6d38: MMI PS2 0x70084588
  // 0x002b6d3c: VU/COP2 0x7c880000
  // 0x002b6d40: lq $v0, 0($a1) // PS2 128-bit
  // 0x002b6d44: VU/COP2 0x7c820010
  // 0x002b6d48: lw $v0, -27968($gp)
  // 0x002b6d4c: addiu $v0, $v0, 1
  // 0x002b6d50: sw $v0, -27968($gp)
  // 0x002b6d54: addiu $a0, $a0, 32
  // 0x002b6d58: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x002b6d5c: jr $ra
  // 0x002b6d60: nop
  // 0x002b6d64: nop
  // 0x002b6d68: nop
  // 0x002b6d6c: nop
}
