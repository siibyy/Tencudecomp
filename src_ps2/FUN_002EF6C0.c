// Tenchu Wrath of Heaven PS2 - FUN_002EF6C0 size 64
int FUN_002EF6C0(){
  // 0x002ef6c0: addiu $sp, $sp, -432
  // 0x002ef6c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002ef6c8: VU/COP2 0x7fb20020
  // 0x002ef6cc: VU/COP2 0x7fb10010
  // 0x002ef6d0: VU/COP2 0x7fb00000
  // 0x002ef6d4: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x002ef6d8: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002ef6dc: addiu $v0, $zero, 5
  // 0x002ef6e0: sw $v0, 428($sp)
  // 0x002ef6e4: addiu $v0, $zero, 320
  // 0x002ef6e8: sw $v0, 208($sp)
  // 0x002ef6ec: addiu $v0, $zero, 1544
  // 0x002ef6f0: unknown op=0x29 raw=0xa7a200ca
  // 0x002ef6f4: unknown op=0x29 raw=0xa7a200c2
  // 0x002ef6f8: unknown op=0x21 raw=0x87a200c2
  // 0x002ef6fc: addiu $v0, $v0, 240
}
