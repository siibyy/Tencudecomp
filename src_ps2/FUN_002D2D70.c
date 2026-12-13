// Tenchu Wrath of Heaven PS2 - FUN_002D2D70 size 64
int FUN_002D2D70(){
  // 0x002d2d70: sll $v1, $a0, 4
  // 0x002d2d74: unknown op=0x00 raw=0x00641823
  // 0x002d2d78: sll $a3, $v1, 1
  // 0x002d2d7c: lui $v1, 0x0187
  // 0x002d2d80: addiu $v1, $v1, 9344
  // 0x002d2d84: addu $t1, $v1, $a3
  // 0x002d2d88: unknown op=0x24 raw=0x91280000
  // 0x002d2d8c: unknown op=0x0a raw=0x29010007
  // 0x002d2d90: beq $at, $zero, -> 0x002d2e34
  // 0x002d2d94: nop
  // 0x002d2d98: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002d2d9c: beq $zero, $zero, -> 0x002d2dc8
  // 0x002d2da0: nop
  // 0x002d2da4: lui $v1, 0x0187
  // 0x002d2da8: addiu $v1, $v1, 9346
  // 0x002d2dac: addu $a0, $v1, $a3
}
