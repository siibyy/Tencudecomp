// Tenchu Wrath of Heaven PS2 - FUN_001EACF0 size 64
int FUN_001EACF0(){
  // 0x001eacf0: addiu $sp, $sp, -48
  // 0x001eacf4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001eacf8: VU/COP2 0x7fb10010
  // 0x001eacfc: VU/COP2 0x7fb00000
  // 0x001ead00: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001ead04: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001ead08: lui $at, 0x0050
  // 0x001ead0c: lw $v0, 3692($at)
  // 0x001ead10: andi $v0, $v0, 0x0002
  // 0x001ead14: bne $v0, $zero, -> 0x001eae50
  // 0x001ead18: nop
  // 0x001ead1c: unknown op=0x20 raw=0x8222055a
  // 0x001ead20: bne $v0, $zero, -> 0x001eadec
  // 0x001ead24: nop
  // 0x001ead28: unknown op=0x31 raw=0xc6220048
  // 0x001ead2c: lui $v0, 0x3e99
}
