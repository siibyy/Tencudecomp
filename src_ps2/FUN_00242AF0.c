// Tenchu Wrath of Heaven PS2 - FUN_00242AF0 size 64
int FUN_00242AF0(){
  // 0x00242af0: addiu $sp, $sp, -64
  // 0x00242af4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00242af8: VU/COP2 0x7fb20020
  // 0x00242afc: VU/COP2 0x7fb10010
  // 0x00242b00: VU/COP2 0x7fb00000
  // 0x00242b04: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00242b08: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00242b0c: lui $a0, 0x0024
  // 0x00242b10: addiu $a0, $a0, 12112
  // 0x00242b14: addiu $a1, $zero, 18
  // 0x00242b18: addiu $a2, $zero, 240
  // 0x00242b1c: lui $a3, 0x0047
  // 0x00242b20: addiu $a3, $a3, 1672
  // 0x00242b24: jal 0x002e37c0
  // 0x00242b28: nop
  // 0x00242b2c: daddu $s0, $v0, $zero // 64-bit PS2
}
