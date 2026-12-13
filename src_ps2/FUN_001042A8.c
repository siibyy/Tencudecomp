// Tenchu Wrath of Heaven PS2 - FUN_001042A8 size 64
int FUN_001042A8(){
  // 0x001042a8: addiu $sp, $sp, -48
  // 0x001042ac: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001042b0: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001042b4: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001042b8: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001042bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001042c0: jal 0x001040b0
  // 0x001042c4: unknown op=0x31 raw=0xc62c0008
  // 0x001042c8: unknown op=0x31 raw=0xc62c0004
  // 0x001042cc: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001042d0: jal 0x00104200
  // 0x001042d4: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x001042d8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001042dc: unknown op=0x31 raw=0xc62c0000
  // 0x001042e0: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x001042e4: daddu $a1, $a0, $zero // 64-bit PS2
}
