// Tenchu Wrath of Heaven PS2 - FUN_00106E90 size 64
int FUN_00106E90(){
  // 0x00106e90: addiu $sp, $sp, -176
  // 0x00106e94: sd $s3, 144($sp) // PS2 64-bit Store Doubleword
  // 0x00106e98: addiu $a2, $sp, 64
  // 0x00106e9c: sd $s0, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00106ea0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00106ea4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00106ea8: sw $zero, 64($sp)
  // 0x00106eac: sw $zero, 68($sp)
  // 0x00106eb0: addiu $a3, $sp, 68
  // 0x00106eb4: daddu $t0, $sp, $zero // 64-bit PS2
  // 0x00106eb8: sd $ra, 160($sp) // PS2 64-bit Store Doubleword
  // 0x00106ebc: sd $s2, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00106ec0: jal 0x00106d60
  // 0x00106ec4: sd $s1, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00106ec8: bne $v0, $zero, -> 0x00107068
  // 0x00106ecc: ld $ra, 160($sp) // PS2 64-bit Load Doubleword
}
