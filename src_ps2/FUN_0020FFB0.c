// Tenchu Wrath of Heaven PS2 - FUN_0020FFB0 size 64
int FUN_0020FFB0(){
  // 0x0020ffb0: beq $a1, $zero, -> 0x00210060
  // 0x0020ffb4: nop
  // 0x0020ffb8: lw $a2, 148($a1)
  // 0x0020ffbc: lui $v1, 0x0100
  // 0x0020ffc0: unknown op=0x00 raw=0x00c31824
  // 0x0020ffc4: beq $v1, $zero, -> 0x00210060
  // 0x0020ffc8: nop
  // 0x0020ffcc: unknown op=0x21 raw=0x84a60084
  // 0x0020ffd0: blez $a2, -> 0x0020ffe4 // if <=0
  // 0x0020ffd4: nop
  // 0x0020ffd8: unknown op=0x0a raw=0x28c3000a
  // 0x0020ffdc: bne $v1, $zero, -> 0x0020fffc
  // 0x0020ffe0: nop
  // 0x0020ffe4: unknown op=0x0a raw=0x28c303e8
  // 0x0020ffe8: bne $v1, $zero, -> 0x00210060
  // 0x0020ffec: nop
}
