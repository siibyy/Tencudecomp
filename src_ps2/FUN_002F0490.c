// Tenchu Wrath of Heaven PS2 - FUN_002F0490 size 64
int FUN_002F0490(){
  // 0x002f0490: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002f0494: beq $zero, $zero, -> 0x002f05f4
  // 0x002f0498: nop
  // 0x002f049c: sll $v0, $a1, 1
  // 0x002f04a0: addu $v0, $v0, $a1
  // 0x002f04a4: sll $v1, $v0, 3
  // 0x002f04a8: lui $v0, 0x0044
  // 0x002f04ac: addiu $v0, $v0, 7280
  // 0x002f04b0: addu $v0, $v0, $v1
  // 0x002f04b4: unknown op=0x31 raw=0xc4400000
  // 0x002f04b8: unknown op=0x31 raw=0xc4810000
  // 0x002f04bc: unknown op=0x11 raw=0x46000834
  // 0x002f04c0: nop
  // 0x002f04c4: unknown op=0x11 raw=0x45010049
  // 0x002f04c8: nop
  // 0x002f04cc: lui $v0, 0x0044
}
