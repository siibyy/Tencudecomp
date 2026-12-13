// Tenchu Wrath of Heaven PS2 - FUN_003255B0 size 64
int FUN_003255B0(){
  // 0x003255b0: addiu $sp, $sp, -368
  // 0x003255b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003255b8: VU/COP2 0x7fb20020
  // 0x003255bc: VU/COP2 0x7fb10010
  // 0x003255c0: VU/COP2 0x7fb00000
  // 0x003255c4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003255c8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003255cc: addiu $t1, $sp, 240
  // 0x003255d0: sll $a3, $a1, 2
  // 0x003255d4: addu $v1, $a3, $a1
  // 0x003255d8: sll $v1, $v1, 6
  // 0x003255dc: addu $a2, $a0, $v1
  // 0x003255e0: lq $t0, 64($a2) // PS2 128-bit
  // 0x003255e4: VU/COP2 0x7d280000
  // 0x003255e8: sll $v1, $a1, 1
  // 0x003255ec: addu $a1, $v1, $a0
}
