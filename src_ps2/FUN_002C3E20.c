// Tenchu Wrath of Heaven PS2 - FUN_002C3E20 size 64
int FUN_002C3E20(){
  // 0x002c3e20: addiu $sp, $sp, -48
  // 0x002c3e24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002c3e28: VU/COP2 0x7fb10010
  // 0x002c3e2c: VU/COP2 0x7fb00000
  // 0x002c3e30: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002c3e34: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002c3e38: lui $a0, 0x002c
  // 0x002c3e3c: addiu $a0, $a0, 16080
  // 0x002c3e40: addiu $a1, $zero, 4096
  // 0x002c3e44: addiu $a2, $zero, 4356
  // 0x002c3e48: lui $a3, 0x0047
  // 0x002c3e4c: addiu $a3, $a3, 8168
  // 0x002c3e50: jal 0x002e37c0
  // 0x002c3e54: nop
  // 0x002c3e58: unknown op=0x29 raw=0xa4400032
  // 0x002c3e5c: unknown op=0x29 raw=0xa4400030
}
