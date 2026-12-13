// Tenchu Wrath of Heaven PS2 - FUN_0025E090 size 64
int FUN_0025E090(){
  // 0x0025e090: lui $at, 0x0187
  // 0x0025e094: unknown op=0x29 raw=0xa4208c60
  // 0x0025e098: lui $at, 0x0187
  // 0x0025e09c: unknown op=0x29 raw=0xa4248c62
  // 0x0025e0a0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0025e0a4: beq $zero, $zero, -> 0x0025e0d0
  // 0x0025e0a8: nop
  // 0x0025e0ac: sll $a1, $a2, 4
  // 0x0025e0b0: lui $v1, 0x0187
  // 0x0025e0b4: addiu $v1, $v1, -29600
  // 0x0025e0b8: addu $v1, $v1, $a1
  // 0x0025e0bc: lui $a1, 0x0041
  // 0x0025e0c0: addiu $a1, $a1, -13120
  // 0x0025e0c4: lq $t0, 0($a1) // PS2 128-bit
  // 0x0025e0c8: VU/COP2 0x7c680010
  // 0x0025e0cc: addiu $a2, $a2, 1
}
