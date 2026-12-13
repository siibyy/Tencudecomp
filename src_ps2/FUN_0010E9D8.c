// Tenchu Wrath of Heaven PS2 - FUN_0010E9D8 size 64
int FUN_0010E9D8(){
  // 0x0010e9d8: addiu $sp, $sp, -160
  // 0x0010e9dc: sd $s3, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0010e9e0: sd $s0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010e9e4: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0010e9e8: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010e9ec: sd $s6, 128($sp) // PS2 64-bit Store Doubleword
  // 0x0010e9f0: sd $ra, 144($sp) // PS2 64-bit Store Doubleword
  // 0x0010e9f4: sd $s5, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0010e9f8: sd $s4, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0010e9fc: sd $s2, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010ea00: jal 0x00115ba0
  // 0x0010ea04: sd $s1, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010ea08: daddu $s6, $v0, $zero // 64-bit PS2
  // 0x0010ea0c: unknown op=0x20 raw=0x82020000
  // 0x0010ea10: beq $v0, $zero, -> 0x0010ef8c
  // 0x0010ea14: unknown op=0x24 raw=0x92030000
}
