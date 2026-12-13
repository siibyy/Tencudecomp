// FUN_00100440 - PS1 size 160 - REAL DECOMP V3
int FUN_00100440(){
  // unknown op=0x09 raw=0x27bdfec0
  // lui $a0, 0x0047
  // unknown op=0x3f raw=0xffb20120
  // unknown op=0x09 raw=0x24050001
  // unknown op=0x3f raw=0xffbf0130
  // unknown op=0x09 raw=0x2484c480
  // unknown op=0x3f raw=0xffb10110
  // jal 0x00111010
  // unknown op=0x3f raw=0xffb00100
  // unknown op=0x00 raw=0x0040902d
  // unknown op=0x01 raw=0x06410003
  // unknown op=0x00 raw=0x0000882d
  // beq $zero, $zero, 21
  // unknown op=0x09 raw=0x2402ffff
  // beq $zero, $zero, 2
  // unknown op=0x00 raw=0x03a0802d
  // unknown op=0x09 raw=0x26310001
  // unknown op=0x0b raw=0x2e220100
  // beq $v0, $zero, 7
  // unknown op=0x00 raw=0x0200282d
  // unknown op=0x00 raw=0x0240202d
  // jal 0x00111650
  // unknown op=0x09 raw=0x24060001
  // unknown op=0x20 raw=0x82030000
  // bne $v1, $zero, -9
  // unknown op=0x09 raw=0x26100001
  // jal 0x00111298
  // unknown op=0x00 raw=0x0240202d
  // unknown op=0x09 raw=0x2624fff7
  // jal 0x0011e8a8
  // addu $a0, $sp, $a0
  // lui $v1, 0x0131
  // ori $v1, $v1, 0x5670
  // unknown op=0x00 raw=0x0062102a
  // unknown op=0x37 raw=0xdfbf0130
  // unknown op=0x37 raw=0xdfb20120
  // unknown op=0x37 raw=0xdfb10110
  // unknown op=0x37 raw=0xdfb00100
  // jr $ra
  // unknown op=0x09 raw=0x27bd0140
  return 0; // TODO: isi manual kalau pola susah
}
// SAVE: python3 decomp_full.py ps1 ... > src/FUN_00100440.c
