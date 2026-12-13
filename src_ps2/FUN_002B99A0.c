// Tenchu Wrath of Heaven PS2 - FUN_002B99A0 size 64
int FUN_002B99A0(){
  // 0x002b99a0: addiu $sp, $sp, -48
  // 0x002b99a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002b99a8: VU/COP2 0x7fb10010
  // 0x002b99ac: VU/COP2 0x7fb00000
  // 0x002b99b0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002b99b4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002b99b8: lui $a0, 0x002c
  // 0x002b99bc: addiu $a0, $a0, -26112
  // 0x002b99c0: addiu $a1, $zero, 30000
  // 0x002b99c4: addiu $a2, $zero, 1120
  // 0x002b99c8: lui $a3, 0x0047
  // 0x002b99cc: addiu $a3, $a3, 7768
  // 0x002b99d0: jal 0x002e37c0
  // 0x002b99d4: nop
  // 0x002b99d8: unknown op=0x29 raw=0xa4400100
  // 0x002b99dc: sw $s1, 212($v0)
}
