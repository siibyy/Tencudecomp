// Tenchu Wrath of Heaven PS2 - FUN_00119C08 size 64
int FUN_00119C08(){
  // 0x00119c08: addiu $sp, $sp, -128
  // 0x00119c0c: sd $s4, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00119c10: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00119c14: lui $s4, 0x0050
  // 0x00119c18: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00119c1c: addiu $v0, $s4, -6208
  // 0x00119c20: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00119c24: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00119c28: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00119c2c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00119c30: sd $s5, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00119c34: sd $s3, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00119c38: lw $v1, 36($v0)
  // 0x00119c3c: bne $v1, $zero, -> 0x00119c4c
  // 0x00119c40: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00119c44: beq $zero, $zero, -> 0x00119d58
}
