// Tenchu Wrath of Heaven PS2 - FUN_001CE550 size 64
int FUN_001CE550(){
  // 0x001ce550: addiu $sp, $sp, -48
  // 0x001ce554: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001ce558: VU/COP2 0x7fb10010
  // 0x001ce55c: VU/COP2 0x7fb00000
  // 0x001ce560: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001ce564: lui $at, 0x0050
  // 0x001ce568: unknown op=0x20 raw=0x80240e61
  // 0x001ce56c: addiu $v1, $zero, 1
  // 0x001ce570: bne $a0, $v1, -> 0x001ce5f0
  // 0x001ce574: nop
  // 0x001ce578: lui $at, 0x0050
  // 0x001ce57c: lw $v1, 3692($at)
  // 0x001ce580: bne $v1, $zero, -> 0x001ce5f0
  // 0x001ce584: nop
  // 0x001ce588: unknown op=0x21 raw=0x860401c0
  // 0x001ce58c: unknown op=0x0a raw=0x2881003d
}
