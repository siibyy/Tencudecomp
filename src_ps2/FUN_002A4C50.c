// Tenchu Wrath of Heaven PS2 - FUN_002A4C50 size 64
int FUN_002A4C50(){
  // 0x002a4c50: addiu $sp, $sp, -80
  // 0x002a4c54: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002a4c58: VU/COP2 0x7fb30030
  // 0x002a4c5c: VU/COP2 0x7fb20020
  // 0x002a4c60: VU/COP2 0x7fb10010
  // 0x002a4c64: VU/COP2 0x7fb00000
  // 0x002a4c68: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002a4c6c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002a4c70: unknown op=0x0a raw=0x2a410002
  // 0x002a4c74: beq $at, $zero, -> 0x002a4d54
  // 0x002a4c78: nop
  // 0x002a4c7c: unknown op=0x21 raw=0x87849004
  // 0x002a4c80: addiu $v1, $zero, 17
  // 0x002a4c84: beq $a0, $v1, -> 0x002a4ca0
  // 0x002a4c88: nop
  // 0x002a4c8c: addiu $v1, $zero, 16
}
