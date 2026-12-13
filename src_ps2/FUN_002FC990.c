// Tenchu Wrath of Heaven PS2 - FUN_002FC990 size 64
int FUN_002FC990(){
  // 0x002fc990: lui $v0, 0x0005
  // 0x002fc994: ori $v0, $v0, 0x0004
  // 0x002fc998: addu $v0, $a0, $v0
  // 0x002fc99c: lw $v1, 0($v0)
  // 0x002fc9a0: beq $v1, $zero, -> 0x002fc9e0
  // 0x002fc9a4: nop
  // 0x002fc9a8: lui $at, 0x0005
  // 0x002fc9ac: addu $at, $a0, $at
  // 0x002fc9b0: lw $a2, 8($at)
  // 0x002fc9b4: lui $at, 0x0005
  // 0x002fc9b8: addu $at, $a0, $at
  // 0x002fc9bc: lw $v0, 0($at)
  // 0x002fc9c0: unknown op=0x00 raw=0x00431023
  // 0x002fc9c4: addu $v0, $a2, $v0
  // 0x002fc9c8: unknown op=0x00 raw=0x0046001a
  // 0x002fc9cc: nop
}
