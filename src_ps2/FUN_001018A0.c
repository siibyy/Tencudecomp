// Tenchu Wrath of Heaven PS2 - FUN_001018A0 size 64
int FUN_001018A0(){
  // 0x001018a0: addiu $sp, $sp, -112
  // 0x001018a4: sll $a2, $a2, 16
  // 0x001018a8: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001018ac: sll $a1, $a1, 16
  // 0x001018b0: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001018b4: unknown op=0x00 raw=0x00069403
  // 0x001018b8: unknown op=0x00 raw=0x0005a403
  // 0x001018bc: unknown op=0x00 raw=0x00063583
  // 0x001018c0: andi $v0, $s4, 0x000f
  // 0x001018c4: andi $a2, $a2, 0x003f
  // 0x001018c8: unknown op=0x00 raw=0x00021638
  // 0x001018cc: unknown op=0x00 raw=0x00063438
  // 0x001018d0: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001018d4: or $a2, $a2, $v0
  // 0x001018d8: sd $s5, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001018dc: daddu $s0, $a0, $zero // 64-bit PS2
}
