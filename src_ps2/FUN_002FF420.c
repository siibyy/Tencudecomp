// Tenchu Wrath of Heaven PS2 - FUN_002FF420 size 64
int FUN_002FF420(){
  // 0x002ff420: unknown op=0x31 raw=0xc4810004
  // 0x002ff424: lui $v0, 0xc49b
  // 0x002ff428: unknown op=0x11 raw=0x44820000
  // 0x002ff42c: nop
  // 0x002ff430: unknown op=0x11 raw=0x46000836
  // 0x002ff434: nop
  // 0x002ff438: unknown op=0x11 raw=0x45010004
  // 0x002ff43c: nop
  // 0x002ff440: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002ff444: beq $zero, $zero, -> 0x002ff5ac
  // 0x002ff448: nop
  // 0x002ff44c: lui $v0, 0xc4b6
  // 0x002ff450: ori $v0, $v0, 0x8000
  // 0x002ff454: unknown op=0x11 raw=0x44820000
  // 0x002ff458: nop
  // 0x002ff45c: unknown op=0x11 raw=0x46000836
}
