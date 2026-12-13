// Tenchu Wrath of Heaven PS2 - FUN_00142B20 size 64
int FUN_00142B20(){
  // 0x00142b20: addiu $sp, $sp, -64
  // 0x00142b24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00142b28: VU/COP2 0x7fb10010
  // 0x00142b2c: VU/COP2 0x7fb00000
  // 0x00142b30: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00142b34: lui $a0, 0x0014
  // 0x00142b38: addiu $a0, $a0, 10608
  // 0x00142b3c: addiu $a1, $zero, 9300
  // 0x00142b40: addiu $a2, $zero, 208
  // 0x00142b44: lui $a3, 0x0047
  // 0x00142b48: addiu $a3, $a3, -5736
  // 0x00142b4c: jal 0x002e37c0
  // 0x00142b50: nop
  // 0x00142b54: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00142b58: beq $s0, $zero, -> 0x00142c8c
  // 0x00142b5c: nop
}
