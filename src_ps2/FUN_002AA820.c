// Tenchu Wrath of Heaven PS2 - FUN_002AA820 size 64
int FUN_002AA820(){
  // 0x002aa820: addiu $sp, $sp, -112
  // 0x002aa824: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002aa828: VU/COP2 0x7fb10010
  // 0x002aa82c: VU/COP2 0x7fb00000
  // 0x002aa830: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002aa834: addiu $s0, $s1, 1744
  // 0x002aa838: lui $v0, 0x0042
  // 0x002aa83c: addiu $v0, $v0, -3392
  // 0x002aa840: addiu $v1, $sp, 64
  // 0x002aa844: lq $v0, 0($v0) // PS2 128-bit
  // 0x002aa848: VU/COP2 0x7c620000
  // 0x002aa84c: lui $v0, 0x0042
  // 0x002aa850: addiu $v0, $v0, -3376
  // 0x002aa854: addiu $a0, $sp, 80
  // 0x002aa858: lq $v1, 0($v0) // PS2 128-bit
  // 0x002aa85c: lq $v0, 16($v0) // PS2 128-bit
}
