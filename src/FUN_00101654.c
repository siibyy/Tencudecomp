// FUN_00101654 - PS1 size 384 - REAL DECOMP V3
int FUN_00101654(){
  // nop
  // unknown op=0x09 raw=0x27bdfff0
  // lui $v1, 0x1000
  // unknown op=0x3f raw=0xffbf0000
  // ori $v1, $v1, 0xa000
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x0080382d
  // unknown op=0x00 raw=0x00a0402d
  // lw $v0, 0($v1)
  // andi $v0, $v0, 0x0100
  // beq $v0, $zero, 12
  // unknown op=0x00 raw=0x0000302d
  // lui $v1, 0x1000
  // lui $a0, 0x0100
  // ori $v1, $v1, 0xa000
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x00c0102d
  // unknown op=0x00 raw=0x0082102b
  // bne $v0, $zero, 61
  // unknown op=0x09 raw=0x24c60001
  // lw $v0, 0($v1)
  // andi $v0, $v0, 0x0100
  // bne $v0, $zero, -6
  // unknown op=0x00 raw=0x00c0102d
  // lui $v0, 0x1000
  // unknown op=0x09 raw=0x24050006
  // ori $v0, $v0, 0xa020
  // -> alamat global ketemu!
  // lui $a0, 0x7000
  // sw $a1, 0($v0)
  // unknown op=0x00 raw=0x00e41824
  // bne $v1, $a0, 8
  // lui $v0, 0x0fff
  // lui $v1, 0x1000
  // ori $v0, $v0, 0xffff
  // -> alamat global ketemu!
  // lui $a0, 0x8000
  // unknown op=0x00 raw=0x00e21024
  // ori $v1, $v1, 0xa010
  // -> alamat global ketemu!
  // beq $zero, $zero, 5
  // or $v0, $v0, $a0
  // lui $v1, 0x1000
  // ori $v0, $v0, 0xffff
  // -> alamat global ketemu!
  // ori $v1, $v1, 0xa010
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x00e21024
  // sw $v0, 0($v1)
  // lui $v0, 0x1000
  // unknown op=0x09 raw=0x24040101
  // ori $v0, $v0, 0xa000
  // -> alamat global ketemu!
  // sw $a0, 0($v0)
  // lw $v1, 0($v0)
  // andi $v1, $v1, 0x0100
  // beq $v1, $zero, 11
  // lui $v1, 0x1000
  // lui $a0, 0x0100
  // ori $v1, $v1, 0xa000
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x00c0102d
  // unknown op=0x00 raw=0x0082102b
  // bne $v0, $zero, 23
  // unknown op=0x09 raw=0x24c60001
  // lw $v0, 0($v1)
  // andi $v0, $v0, 0x0100
  // bne $v0, $zero, -6
  // unknown op=0x00 raw=0x00c0102d
  // unknown op=0x37 raw=0xdce20050
  // lui $v1, 0x1000
  // ori $v1, $v1, 0xa020
  // -> alamat global ketemu!
  // lui $a1, 0x7000
  // andi $v0, $v0, 0x7fff
  // unknown op=0x00 raw=0x01052024
  // unknown op=0x00 raw=0x0002103c
  // unknown op=0x00 raw=0x0002103f
  // sw $v0, 0($v1)
  // bne $a0, $a1, 13
  // lui $v0, 0x0fff
  // lui $v1, 0x1000
  // ori $v0, $v0, 0xffff
  // -> alamat global ketemu!
  // lui $a0, 0x8000
  // unknown op=0x00 raw=0x01021024
  // ori $v1, $v1, 0xa010
  // -> alamat global ketemu!
  // beq $zero, $zero, 10
  // or $v0, $v0, $a0
  // lui $a0, 0x0047
  // jal 0x0010f000
  // unknown op=0x09 raw=0x2484c7b0
  // beq $zero, $zero, 11
  // unknown op=0x09 raw=0x2402ffff
  // lui $v1, 0x1000
  // ori $v0, $v0, 0xffff
  // -> alamat global ketemu!
  // ori $v1, $v1, 0xa010
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x01021024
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
// SAVE: python3 decomp_full.py ps1 ... > src/FUN_00101654.c
