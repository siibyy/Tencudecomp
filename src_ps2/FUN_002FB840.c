// Tenchu Wrath of Heaven PS2 - FUN_002FB840 size 64
int FUN_002FB840(){
  // 0x002fb840: lw $t2, 72($t0)
  // 0x002fb844: lw $t3, 76($t0)
  // 0x002fb848: addu $v1, $t1, $t2
  // 0x002fb84c: unknown op=0x00 raw=0x006b1823
  // 0x002fb850: addiu $v1, $v1, -1024
  // 0x002fb854: unknown op=0x00 raw=0x006a001a
  // 0x002fb858: nop
  // 0x002fb85c: nop
  // 0x002fb860: unknown op=0x00 raw=0x00004810
  // 0x002fb864: unknown op=0x00 raw=0x00091a83
  // 0x002fb868: bgez $t1, -> 0x002fb878
  // 0x002fb86c: nop
  // 0x002fb870: addiu $v1, $t1, 1023
  // 0x002fb874: unknown op=0x00 raw=0x00031a83
  // 0x002fb878: sll $t1, $v1, 10
  // 0x002fb87c: unknown op=0x00 raw=0x014b1823
}
