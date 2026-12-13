// Tenchu Wrath of Heaven PS2 - FUN_002B4C80 size 64
int FUN_002B4C80(){
  // 0x002b4c80: addiu $sp, $sp, -32
  // 0x002b4c84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002b4c88: VU/COP2 0x7fb00000
  // 0x002b4c8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b4c90: unknown op=0x21 raw=0x84820050
  // 0x002b4c94: bltz $v0, -> 0x002b4ca8
  // 0x002b4c98: nop
  // 0x002b4c9c: unknown op=0x0a raw=0x2841012d
  // 0x002b4ca0: bne $at, $zero, -> 0x002b4cac
  // 0x002b4ca4: nop
  // 0x002b4ca8: unknown op=0x29 raw=0xa6000050
  // 0x002b4cac: unknown op=0x21 raw=0x86030050
  // 0x002b4cb0: addiu $v0, $v1, -1
  // 0x002b4cb4: unknown op=0x29 raw=0xa6020050
  // 0x002b4cb8: bgtz $v1, -> 0x002b4ccc // if >0
  // 0x002b4cbc: nop
}
