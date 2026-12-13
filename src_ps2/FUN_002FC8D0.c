// Tenchu Wrath of Heaven PS2 - FUN_002FC8D0 size 64
int FUN_002FC8D0(){
  // 0x002fc8d0: lui $at, 0x0005
  // 0x002fc8d4: addu $at, $a0, $at
  // 0x002fc8d8: lw $v1, 8($at)
  // 0x002fc8dc: lui $at, 0x0005
  // 0x002fc8e0: addu $at, $a0, $at
  // 0x002fc8e4: lw $v0, 4($at)
  // 0x002fc8e8: unknown op=0x00 raw=0x00621023
  // 0x002fc8ec: beq $v0, $zero, -> 0x002fc908
  // 0x002fc8f0: nop
  // 0x002fc8f4: lui $at, 0x0005
  // 0x002fc8f8: addu $at, $a0, $at
  // 0x002fc8fc: lw $v1, 0($at)
  // 0x002fc900: addu $v1, $a0, $v1
  // 0x002fc904: sw $v1, 0($a1)
  // 0x002fc908: jr $ra
  // 0x002fc90c: nop
}
