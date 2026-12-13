// Tenchu Wrath of Heaven PS2 - FUN_00114AF0 size 64
int FUN_00114AF0(){
  // 0x00114af0: addiu $sp, $sp, -128
  // 0x00114af4: sd $s4, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00114af8: sd $s3, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00114afc: daddu $s4, $a3, $zero // 64-bit PS2
  // 0x00114b00: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00114b04: daddu $s3, $t0, $zero // 64-bit PS2
  // 0x00114b08: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00114b0c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00114b10: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00114b14: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00114b18: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00114b1c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00114b20: jal 0x00114318
  // 0x00114b24: sd $s5, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00114b28: bltz $v0, -> 0x00114cf0
  // 0x00114b2c: lui $v0, 0xffff
}
