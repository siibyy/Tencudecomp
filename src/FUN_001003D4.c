// FUN_001003D4 - PS1 size 108 - REAL DECOMP V3
int FUN_001003D4(){
  // nop
  // lui $v0, 0x1000
  // unknown op=0x09 raw=0x24070001
  // ori $v0, $v0, 0x3c10
  // -> alamat global ketemu!
  // lui $v1, 0x1000
  // sw $a3, 0($v0)
  // ori $v1, $v1, 0x3c20
  // -> alamat global ketemu!
  // unknown op=0x09 raw=0x24020002
  // unknown op=0x00 raw=0x0000202d
  // sw $v0, 0($v1)
  // unknown op=0x00 raw=0x0000000f
  // unknown op=0x12 raw=0x4844e000
  // ori $a0, $a0, 0x0200
  // -> alamat global ketemu!
  // unknown op=0x12 raw=0x48c4e000
  // unknown op=0x00 raw=0x0000040f
  // lui $a1, 0x0038
  // lui $a2, 0x1000
  // unknown op=0x09 raw=0x24a5a2a0
  // ori $a2, $a2, 0x5000
  // -> alamat global ketemu!
  // unknown op=0x1e raw=0x78a40000
  // lui $v1, 0x1000
  // ori $v1, $v1, 0x3000
  // -> alamat global ketemu!
  // unknown op=0x1f raw=0x7cc40000
  // unknown op=0x1e raw=0x78a20010
  // unknown op=0x1f raw=0x7cc20000
  // jr $ra
  // sw $a3, 0($v1)
  return 0; // TODO: isi manual kalau pola susah
}
// SAVE: python3 decomp_full.py ps1 ... > src/FUN_001003D4.c
