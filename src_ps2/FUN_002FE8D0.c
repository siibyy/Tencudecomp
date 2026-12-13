// Tenchu Wrath of Heaven PS2 - FUN_002FE8D0 size 64
int FUN_002FE8D0(){
  // 0x002fe8d0: sw $a1, 0($a0)
  // 0x002fe8d4: sw $a2, 4($a0)
  // 0x002fe8d8: sw $a3, 16($a0)
  // 0x002fe8dc: sw $zero, 12($a0)
  // 0x002fe8e0: sw $zero, 8($a0)
  // 0x002fe8e4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002fe8e8: beq $zero, $zero, -> 0x002fe924
  // 0x002fe8ec: nop
  // 0x002fe8f0: sll $v1, $a2, 2
  // 0x002fe8f4: addu $v1, $v1, $a2
  // 0x002fe8f8: sll $v1, $v1, 1
  // 0x002fe8fc: addu $v1, $v1, $a2
  // 0x002fe900: sll $v1, $v1, 6
  // 0x002fe904: unknown op=0x00 raw=0x00662823
  // 0x002fe908: sll $v1, $a1, 3
  // 0x002fe90c: unknown op=0x00 raw=0x00651823
}
