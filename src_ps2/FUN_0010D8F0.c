// Tenchu Wrath of Heaven PS2 - FUN_0010D8F0 size 64
int FUN_0010D8F0(){
  // 0x0010d8f0: lui $a3, 0xffff
  // 0x0010d8f4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0010d8f8: ori $a3, $a3, 0xf000
  // 0x0010d8fc: nop
  // 0x0010d900: sync // sinkron PS2
  // 0x0010d904: sq $s0, 0($a2) // PS2 128-bit
  // 0x0010d908: sync // sinkron PS2
  // 0x0010d90c: COP0 0x4002e000 // TLB/MMU PS2
  // 0x0010d910: and $v0, $v0, $a3
  // 0x0010d914: addu $v0, $v0, $a2
  // 0x0010d918: sltu $v1, $a1, $v0
  // 0x0010d91c: sltu $v0, $v0, $a0
  // 0x0010d920: bne $v0, $zero, -> 0x0010d93c
  // 0x0010d924: nop
  // 0x0010d928: bne $v1, $zero, -> 0x0010d93c
  // 0x0010d92c: nop
}
