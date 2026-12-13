// Tenchu Wrath of Heaven PS2 - FUN_001009F0 size 64
int FUN_001009F0(){
  // 0x001009f0: addiu $sp, $sp, -112
  // 0x001009f4: sll $a2, $a2, 16
  // 0x001009f8: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001009fc: sll $a1, $a1, 16
  // 0x00100a00: unknown op=0x00 raw=0x00069403
  // 0x00100a04: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00100a08: addiu $v0, $s2, 63
  // 0x00100a0c: unknown op=0x00 raw=0x0005a403
  // 0x00100a10: unknown op=0x00 raw=0x00021183
  // 0x00100a14: andi $v1, $s4, 0x000f
  // 0x00100a18: andi $v0, $v0, 0x003f
  // 0x00100a1c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00100a20: unknown op=0x00 raw=0x00031e38
  // 0x00100a24: unknown op=0x00 raw=0x00021438
  // 0x00100a28: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00100a2c: or $v0, $v0, $v1
}
