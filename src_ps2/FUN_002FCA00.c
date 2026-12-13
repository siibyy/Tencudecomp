// Tenchu Wrath of Heaven PS2 - FUN_002FCA00 size 64
int FUN_002FCA00(){
  // 0x002fca00: lui $v0, 0x0005
  // 0x002fca04: ori $v0, $v0, 0x0004
  // 0x002fca08: addu $v0, $a0, $v0
  // 0x002fca0c: lw $v0, 0($v0)
  // 0x002fca10: unknown op=0x00 raw=0x00a2082a
  // 0x002fca14: unknown op=0x00 raw=0x0041280a
  // 0x002fca18: lui $at, 0x0005
  // 0x002fca1c: addu $at, $a0, $at
  // 0x002fca20: lw $v0, 4($at)
  // 0x002fca24: unknown op=0x00 raw=0x00451023
  // 0x002fca28: lui $at, 0x0005
  // 0x002fca2c: addu $at, $a0, $at
  // 0x002fca30: sw $v0, 4($at)
  // 0x002fca34: daddu $v0, $a1, $zero // 64-bit PS2
  // 0x002fca38: jr $ra
  // 0x002fca3c: nop
}
