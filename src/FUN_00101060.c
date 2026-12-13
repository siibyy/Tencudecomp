// FUN_00101060 - PS1 size 92 - REAL DECOMP V3
int FUN_00101060(){
  // unknown op=0x09 raw=0x27bdffd0
  // unknown op=0x3f raw=0xffb10010
  // unknown op=0x00 raw=0x0080882d
  // unknown op=0x3f raw=0xffb00000
  // andi $s0, $a1, 0x0001
  // unknown op=0x09 raw=0x24040028
  // unknown op=0x00 raw=0x02041018
  // unknown op=0x3f raw=0xffbf0020
  // jal 0x00100868
  // addu $a0, $v0, $s1
  // beq $s0, $zero, 5
  // nop
  // jal 0x00100ce0
  // unknown op=0x09 raw=0x26240140
  // beq $zero, $zero, 4
  // unknown op=0x37 raw=0xdfbf0020
  // jal 0x00100ce0
  // unknown op=0x09 raw=0x26240050
  // unknown op=0x37 raw=0xdfbf0020
  // unknown op=0x37 raw=0xdfb10010
  // unknown op=0x37 raw=0xdfb00000
  // jr $ra
  // unknown op=0x09 raw=0x27bd0030
  return 0; // TODO: isi manual kalau pola susah
}
// SAVE: python3 decomp_full.py ps1 ... > src/FUN_00101060.c
