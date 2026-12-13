// FUN_001010BC - PS1 size 152 - REAL DECOMP V3
int FUN_001010BC(){
  // nop
  // unknown op=0x09 raw=0x27bdffe0
  // unknown op=0x3f raw=0xffb00000
  // unknown op=0x3f raw=0xffbf0010
  // jal 0x001003c8
  // nop
  // unknown op=0x00 raw=0x0040802d
  // lw $v0, 8($s0)
  // bne $v0, $zero, 16
  // nop
  // jal 0x0010d3f0
  // nop
  // unknown op=0x21 raw=0x86030000
  // unknown op=0x09 raw=0x24020001
  // bne $v1, $v0, 20
  // unknown op=0x37 raw=0xdfbf0010
  // lui $v1, 0x1200
  // ori $v1, $v1, 0x1000
  // unknown op=0x37 raw=0xdc620000
  // unknown op=0x00 raw=0x0002137a
  // andi $v0, $v0, 0x0001
  // unknown op=0x00 raw=0x0002103c
  // unknown op=0x00 raw=0x0002103f
  // beq $zero, $zero, 12
  // unknown op=0x37 raw=0xdfb00000
  // jal 0x0010d480
  // nop
  // unknown op=0x00 raw=0x0002137b
  // unknown op=0x21 raw=0x86030000
  // andi $a0, $v0, 0x0001
  // unknown op=0x09 raw=0x24020001
  // bne $v1, $v0, 3
  // unknown op=0x37 raw=0xdfbf0010
  // unknown op=0x00 raw=0x0004103c
  // unknown op=0x00 raw=0x0002103f
  // unknown op=0x37 raw=0xdfb00000
  // jr $ra
  // unknown op=0x09 raw=0x27bd0020
  return 0; // TODO: isi manual kalau pola susah
}
// SAVE: python3 decomp_full.py ps1 ... > src/FUN_001010BC.c
