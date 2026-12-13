// Tenchu Wrath of Heaven PS2 - FUN_001CB110 size 64
int FUN_001CB110(){
  // 0x001cb110: addiu $sp, $sp, -32
  // 0x001cb114: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001cb118: VU/COP2 0x7fb00000
  // 0x001cb11c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001cb120: lui $at, 0x0050
  // 0x001cb124: unknown op=0x20 raw=0x80240e61
  // 0x001cb128: addiu $v1, $zero, 3
  // 0x001cb12c: bne $a0, $v1, -> 0x001cb1a4
  // 0x001cb130: nop
  // 0x001cb134: lui $at, 0x0050
  // 0x001cb138: lw $a0, 3692($at)
  // 0x001cb13c: addiu $v1, $zero, 2
  // 0x001cb140: bne $a0, $v1, -> 0x001cb1a4
  // 0x001cb144: nop
  // 0x001cb148: unknown op=0x21 raw=0x860401e4
  // 0x001cb14c: unknown op=0x0a raw=0x28810028
}
