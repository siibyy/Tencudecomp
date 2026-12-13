// Tenchu Wrath of Heaven PS2 - FUN_0011A118 size 64
int FUN_0011A118(){
  // 0x0011a118: addiu $sp, $sp, -160
  // 0x0011a11c: lui $v0, 0x0050
  // 0x0011a120: sd $s7, 128($sp) // PS2 64-bit Store Doubleword
  // 0x0011a124: sd $s6, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0011a128: addiu $s7, $v0, -6208
  // 0x0011a12c: sd $s4, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0011a130: daddu $s6, $a0, $zero // 64-bit PS2
  // 0x0011a134: sd $s3, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0011a138: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x0011a13c: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0011a140: daddu $s3, $a3, $zero // 64-bit PS2
  // 0x0011a144: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011a148: daddu $s2, $t1, $zero // 64-bit PS2
  // 0x0011a14c: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011a150: daddu $s1, $t0, $zero // 64-bit PS2
  // 0x0011a154: sd $ra, 144($sp) // PS2 64-bit Store Doubleword
}
