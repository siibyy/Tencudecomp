// Tenchu Wrath of Heaven PS2 - FUN_002F28A0 size 64
int FUN_002F28A0(){
  // 0x002f28a0: addiu $v0, $zero, 1
  // 0x002f28a4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002f28a8: beq $zero, $zero, -> 0x002f28e4
  // 0x002f28ac: nop
  // 0x002f28b0: sll $a0, $a1, 2
  // 0x002f28b4: lui $v1, 0x0044
  // 0x002f28b8: addiu $v1, $v1, 7536
  // 0x002f28bc: addu $v1, $v1, $a0
  // 0x002f28c0: lw $v1, 0($v1)
  // 0x002f28c4: addiu $a0, $v1, 1023
  // 0x002f28c8: unknown op=0x00 raw=0x00041a83
  // 0x002f28cc: bgez $a0, -> 0x002f28dc
  // 0x002f28d0: nop
  // 0x002f28d4: addiu $v1, $a0, 1023
  // 0x002f28d8: unknown op=0x00 raw=0x00031a83
  // 0x002f28dc: addu $v0, $v0, $v1
}
