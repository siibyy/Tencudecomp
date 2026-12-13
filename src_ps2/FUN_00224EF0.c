// Tenchu Wrath of Heaven PS2 - FUN_00224EF0 size 64
int FUN_00224EF0(){
  // 0x00224ef0: addiu $sp, $sp, -32
  // 0x00224ef4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00224ef8: VU/COP2 0x7fb00000
  // 0x00224efc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00224f00: lui $a0, 0x0022
  // 0x00224f04: addiu $a0, $a0, 20320
  // 0x00224f08: addiu $a1, $zero, 5
  // 0x00224f0c: addiu $a2, $zero, 192
  // 0x00224f10: lui $a3, 0x0047
  // 0x00224f14: addiu $a3, $a3, 984
  // 0x00224f18: jal 0x002e37c0
  // 0x00224f1c: nop
  // 0x00224f20: unknown op=0x29 raw=0xa4400020
  // 0x00224f24: unknown op=0x28 raw=0xa0400023
  // 0x00224f28: sw $s0, 36($v0)
  // 0x00224f2c: sw $zero, 68($v0)
}
