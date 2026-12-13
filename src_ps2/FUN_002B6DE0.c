// Tenchu Wrath of Heaven PS2 - FUN_002B6DE0 size 64
int FUN_002B6DE0(){
  // 0x002b6de0: lui $at, 0x004f
  // 0x002b6de4: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b6de8: VU/COP2 0x7c820000
  // 0x002b6dec: sd $a1, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b6df0: lw $v0, -27980($gp)
  // 0x002b6df4: addiu $v0, $v0, 66
  // 0x002b6df8: unknown op=0x00 raw=0x0002103c
  // 0x002b6dfc: unknown op=0x00 raw=0x0002103f
  // 0x002b6e00: sd $v0, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b6e04: addiu $v0, $a0, 32
  // 0x002b6e08: jr $ra
  // 0x002b6e0c: nop
  // 0x002b6e10: lui $at, 0x004f
  // 0x002b6e14: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b6e18: VU/COP2 0x7c820000
  // 0x002b6e1c: sd $a1, 16($a0) // PS2 64-bit Store Doubleword
}
