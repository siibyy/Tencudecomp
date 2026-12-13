// Tenchu Wrath of Heaven PS2 - FUN_0010D7B0 size 64
int FUN_0010D7B0(){
  // 0x0010d7b0: lui $a3, 0xffff
  // 0x0010d7b4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0010d7b8: ori $a3, $a3, 0xf000
  // 0x0010d7bc: nop
  // 0x0010d7c0: sync // sinkron PS2
  // 0x0010d7c4: sq $s0, 0($a2) // PS2 128-bit
  // 0x0010d7c8: sync // sinkron PS2
  // 0x0010d7cc: COP0 0x4002e000 // TLB/MMU PS2
  // 0x0010d7d0: and $v0, $v0, $a3
  // 0x0010d7d4: addu $v0, $v0, $a2
  // 0x0010d7d8: sltu $v1, $a1, $v0
  // 0x0010d7dc: sltu $v0, $v0, $a0
  // 0x0010d7e0: bne $v0, $zero, -> 0x0010d7fc
  // 0x0010d7e4: nop
  // 0x0010d7e8: bne $v1, $zero, -> 0x0010d7fc
  // 0x0010d7ec: nop
}
