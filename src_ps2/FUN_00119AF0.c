// Tenchu Wrath of Heaven PS2 - FUN_00119AF0 size 64
int FUN_00119AF0(){
  // 0x00119af0: addiu $sp, $sp, -144
  // 0x00119af4: lui $v0, 0x0050
  // 0x00119af8: sd $s5, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00119afc: sd $s4, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00119b00: addiu $s5, $v0, -6208
  // 0x00119b04: sd $s3, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00119b08: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00119b0c: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00119b10: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00119b14: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00119b18: sd $s6, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00119b1c: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00119b20: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00119b24: lw $v0, 36($s5)
  // 0x00119b28: bne $v0, $zero, -> 0x00119b38
  // 0x00119b2c: daddu $s2, $a2, $zero // 64-bit PS2
}
