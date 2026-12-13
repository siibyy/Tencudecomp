// Tenchu Wrath of Heaven PS2 - FUN_002E0B80 size 64
int FUN_002E0B80(){
  // 0x002e0b80: addiu $sp, $sp, -128
  // 0x002e0b84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002e0b88: VU/COP2 0x7fb10010
  // 0x002e0b8c: VU/COP2 0x7fb00000
  // 0x002e0b90: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002e0b94: lw $v1, -28608($gp)
  // 0x002e0b98: addiu $v1, $v1, 112
  // 0x002e0b9c: unknown op=0x36 raw=0xd8640000
  // 0x002e0ba0: unknown op=0x36 raw=0xd8650010
  // 0x002e0ba4: unknown op=0x36 raw=0xd8660020
  // 0x002e0ba8: unknown op=0x36 raw=0xd8670030
  // 0x002e0bac: addiu $v1, $zero, 320
  // 0x002e0bb0: sw $v1, 92($sp)
  // 0x002e0bb4: addiu $v1, $zero, 8
  // 0x002e0bb8: unknown op=0x29 raw=0xa7a30050
  // 0x002e0bbc: addiu $v1, $zero, 3080
}
