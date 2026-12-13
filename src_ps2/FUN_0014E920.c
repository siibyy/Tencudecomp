// Tenchu Wrath of Heaven PS2 - FUN_0014E920 size 64
int FUN_0014E920(){
  // 0x0014e920: addiu $sp, $sp, -128
  // 0x0014e924: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0014e928: VU/COP2 0x7fb10010
  // 0x0014e92c: VU/COP2 0x7fb00000
  // 0x0014e930: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0014e934: lui $v0, 0x0038
  // 0x0014e938: addiu $v0, $v0, -1488
  // 0x0014e93c: addiu $v1, $sp, 48
  // 0x0014e940: lq $v0, 0($v0) // PS2 128-bit
  // 0x0014e944: VU/COP2 0x7c620000
  // 0x0014e948: lui $a0, 0x0015
  // 0x0014e94c: addiu $a0, $a0, -6176
  // 0x0014e950: addiu $a1, $zero, 9300
  // 0x0014e954: addiu $a2, $zero, 208
  // 0x0014e958: lui $a3, 0x0047
  // 0x0014e95c: addiu $a3, $a3, -5496
}
