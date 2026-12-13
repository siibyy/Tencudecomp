// Tenchu Wrath of Heaven PS2 - FUN_001B3750 size 64
int FUN_001B3750(){
  // 0x001b3750: unknown op=0x21 raw=0x84a60054
  // 0x001b3754: addiu $v1, $zero, 1
  // 0x001b3758: beq $a2, $v1, -> 0x001b37cc
  // 0x001b375c: nop
  // 0x001b3760: beq $a2, $zero, -> 0x001b3770
  // 0x001b3764: nop
  // 0x001b3768: beq $zero, $zero, -> 0x001b3880
  // 0x001b376c: nop
  // 0x001b3770: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001b3774: beq $zero, $zero, -> 0x001b37a8
  // 0x001b3778: nop
  // 0x001b377c: unknown op=0x11 raw=0x44860000
  // 0x001b3780: nop
  // 0x001b3784: unknown op=0x11 raw=0x46800060
  // 0x001b3788: lui $v1, 0x41a0
  // 0x001b378c: unknown op=0x11 raw=0x44830000
}
