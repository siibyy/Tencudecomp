// Tenchu Wrath of Heaven PS2 - FUN_002F1F80 size 64
int FUN_002F1F80(){
  // 0x002f1f80: addiu $sp, $sp, -224
  // 0x002f1f84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002f1f88: VU/COP2 0x7fb10010
  // 0x002f1f8c: VU/COP2 0x7fb00000
  // 0x002f1f90: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002f1f94: lw $v1, -28608($gp)
  // 0x002f1f98: addiu $v1, $v1, 112
  // 0x002f1f9c: unknown op=0x36 raw=0xd8640000
  // 0x002f1fa0: unknown op=0x36 raw=0xd8650010
  // 0x002f1fa4: unknown op=0x36 raw=0xd8660020
  // 0x002f1fa8: unknown op=0x36 raw=0xd8670030
  // 0x002f1fac: addiu $v1, $zero, 320
  // 0x002f1fb0: sw $v1, 192($sp)
  // 0x002f1fb4: addiu $v1, $zero, 8
  // 0x002f1fb8: unknown op=0x29 raw=0xa7a300b6
  // 0x002f1fbc: unknown op=0x29 raw=0xa7a300b2
}
