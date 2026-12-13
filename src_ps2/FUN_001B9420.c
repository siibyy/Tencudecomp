// Tenchu Wrath of Heaven PS2 - FUN_001B9420 size 64
int FUN_001B9420(){
  // 0x001b9420: addiu $sp, $sp, -368
  // 0x001b9424: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b9428: VU/COP2 0x7fb20020
  // 0x001b942c: VU/COP2 0x7fb10010
  // 0x001b9430: VU/COP2 0x7fb00000
  // 0x001b9434: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001b9438: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001b943c: sll $v1, $a1, 1
  // 0x001b9440: addu $v1, $v1, $a0
  // 0x001b9444: unknown op=0x21 raw=0x846300ec
  // 0x001b9448: beq $v1, $zero, -> 0x001b9694
  // 0x001b944c: nop
  // 0x001b9450: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001b9454: beq $zero, $zero, -> 0x001b947c
  // 0x001b9458: nop
  // 0x001b945c: sll $v1, $s0, 4
}
