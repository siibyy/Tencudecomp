// FUN_00100CDC - PS1 size 236 - REAL DECOMP V3
int FUN_00100CDC(){
  // nop
  // unknown op=0x09 raw=0x27bdfff0
  // lui $v1, 0x1000
  // unknown op=0x3f raw=0xffbf0000
  // ori $v1, $v1, 0xa000
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x0080302d
  // lw $v0, 0($v1)
  // andi $v0, $v0, 0x0100
  // beq $v0, $zero, 13
  // unknown op=0x00 raw=0x0000202d
  // lui $v1, 0x1000
  // lui $a1, 0x0100
  // ori $v1, $v1, 0xa000
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x0080102d
  // nop
  // unknown op=0x00 raw=0x00a2102b
  // bne $v0, $zero, 24
  // unknown op=0x09 raw=0x24840001
  // lw $v0, 0($v1)
  // andi $v0, $v0, 0x0100
  // bne $v0, $zero, -6
  // unknown op=0x00 raw=0x0080102d
  // unknown op=0x37 raw=0xdcc20000
  // lui $v1, 0x1000
  // ori $v1, $v1, 0xa020
  // -> alamat global ketemu!
  // lui $a0, 0x7000
  // andi $v0, $v0, 0x7fff
  // unknown op=0x00 raw=0x00c42824
  // unknown op=0x00 raw=0x0002103c
  // unknown op=0x00 raw=0x0002103f
  // unknown op=0x09 raw=0x24420001
  // sw $v0, 0($v1)
  // bne $a1, $a0, 13
  // lui $v0, 0x0fff
  // lui $v1, 0x1000
  // ori $v0, $v0, 0xffff
  // -> alamat global ketemu!
  // lui $a0, 0x8000
  // unknown op=0x00 raw=0x00c21024
  // ori $v1, $v1, 0xa010
  // -> alamat global ketemu!
  // beq $zero, $zero, 10
  // or $v0, $v0, $a0
  // lui $a0, 0x0047
  // jal 0x0010f000
  // unknown op=0x09 raw=0x2484c4c8
  // beq $zero, $zero, 11
  // unknown op=0x09 raw=0x2402ffff
  // lui $v1, 0x1000
  // ori $v0, $v0, 0xffff
  // -> alamat global ketemu!
  // ori $v1, $v1, 0xa010
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x00c21024
  // sw $v0, 0($v1)
  // lui $v1, 0x1000
  // unknown op=0x09 raw=0x24040101
  // ori $v1, $v1, 0xa000
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x0000102d
  // sw $a0, 0($v1)
  // unknown op=0x37 raw=0xdfbf0000
  // jr $ra
  // unknown op=0x09 raw=0x27bd0010
  return 0; // TODO: isi manual kalau pola susah
}
// SAVE: python3 decomp_full.py ps1 ... > src/FUN_00100CDC.c
