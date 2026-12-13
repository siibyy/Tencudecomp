// Tenchu Wrath of Heaven PS2 - FUN_0025C7B0 size 64
int FUN_0025C7B0(){
  // 0x0025c7b0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0025c7b4: beq $zero, $zero, -> 0x0025c824
  // 0x0025c7b8: nop
  // 0x0025c7bc: lui $at, 0x0176
  // 0x0025c7c0: unknown op=0x20 raw=0x8025d8f8
  // 0x0025c7c4: sll $v0, $a2, 1
  // 0x0025c7c8: addu $v0, $v0, $a2
  // 0x0025c7cc: sll $v0, $v0, 2
  // 0x0025c7d0: addu $v0, $v0, $a2
  // 0x0025c7d4: sll $v0, $v0, 6
  // 0x0025c7d8: addu $a0, $v0, $a3
  // 0x0025c7dc: unknown op=0x24 raw=0x90830031
  // 0x0025c7e0: sll $v0, $v1, 3
  // 0x0025c7e4: unknown op=0x00 raw=0x00431023
  // 0x0025c7e8: sll $v1, $v0, 3
  // 0x0025c7ec: lw $v0, 44($a3)
}
