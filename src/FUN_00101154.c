// FUN_00101154 - PS1 size 792 - REAL DECOMP V3
int FUN_00101154(){
  // nop
  // unknown op=0x09 raw=0x27bdfff0
  // unknown op=0x00 raw=0x0000282d
  // bne $a0, $zero, 162
  // unknown op=0x3f raw=0xffbf0000
  // lui $v0, 0x1000
  // ori $v0, $v0, 0x9000
  // -> alamat global ketemu!
  // lw $v1, 0($v0)
  // andi $v1, $v1, 0x0100
  // beq $v1, $zero, 12
  // lui $v1, 0x1000
  // lui $a0, 0x0100
  // ori $v1, $v1, 0x9000
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x00a0102d
  // nop
  // unknown op=0x00 raw=0x0082102b
  // bne $v0, $zero, 71
  // unknown op=0x09 raw=0x24a50001
  // lw $v0, 0($v1)
  // andi $v0, $v0, 0x0100
  // bne $v0, $zero, -6
  // unknown op=0x00 raw=0x00a0102d
  // lui $v0, 0x1000
  // ori $v0, $v0, 0xa000
  // -> alamat global ketemu!
  // lw $v1, 0($v0)
  // andi $v1, $v1, 0x0100
  // beq $v1, $zero, 11
  // lui $v1, 0x1000
  // lui $a0, 0x0100
  // ori $v1, $v1, 0xa000
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x00a0102d
  // unknown op=0x00 raw=0x0082102b
  // bne $v0, $zero, 58
  // unknown op=0x09 raw=0x24a50001
  // lw $v0, 0($v1)
  // andi $v0, $v0, 0x0100
  // bne $v0, $zero, -6
  // unknown op=0x00 raw=0x00a0102d
  // lui $v0, 0x1000
  // lui $a0, 0x1f00
  // ori $v0, $v0, 0x3c00
  // -> alamat global ketemu!
  // ori $a0, $a0, 0x0003
  // -> alamat global ketemu!
  // lw $v1, 0($v0)
  // unknown op=0x00 raw=0x00641824
  // beq $v1, $zero, 13
  // lui $v1, 0x1f00
  // lui $a0, 0x1000
  // lui $a2, 0x0100
  // ori $a0, $a0, 0x3c00
  // -> alamat global ketemu!
  // ori $v1, $v1, 0x0003
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x00a0102d
  // unknown op=0x00 raw=0x00c2102b
  // bne $v0, $zero, 41
  // unknown op=0x09 raw=0x24a50001
  // lw $v0, 0($a0)
  // unknown op=0x00 raw=0x00431024
  // bne $v0, $zero, -6
  // unknown op=0x00 raw=0x00a0102d
  // unknown op=0x12 raw=0x4846e800
  // andi $v0, $a2, 0x0100
  // beq $v0, $zero, 9
  // lui $v1, 0x0100
  // unknown op=0x00 raw=0x00a0102d
  // unknown op=0x00 raw=0x0062102b
  // bne $v0, $zero, 32
  // unknown op=0x09 raw=0x24a50001
  // unknown op=0x12 raw=0x4846e800
  // andi $v0, $a2, 0x0100
  // bne $v0, $zero, -6
  // unknown op=0x00 raw=0x00a0102d
  // lui $v0, 0x1000
  // ori $v0, $v0, 0x3020
  // -> alamat global ketemu!
  // lw $v1, 0($v0)
  // andi $v1, $v1, 0x0c00
  // beq $v1, $zero, 11
  // lui $v1, 0x1000
  // lui $a0, 0x0100
  // ori $v1, $v1, 0x3020
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x00a0102d
  // unknown op=0x00 raw=0x0082102b
  // bne $v0, $zero, 19
  // unknown op=0x09 raw=0x24a50001
  // lw $v0, 0($v1)
  // andi $v0, $v0, 0x0c00
  // bne $v0, $zero, -6
  // unknown op=0x00 raw=0x00a0102d
  // beq $zero, $zero, 108
  // unknown op=0x00 raw=0x0000102d
  // lui $a0, 0x0047
  // beq $zero, $zero, 12
  // unknown op=0x09 raw=0x2484c4f8
  // lui $a0, 0x0047
  // beq $zero, $zero, 9
  // unknown op=0x09 raw=0x2484c5d8
  // lui $a0, 0x0047
  // beq $zero, $zero, 6
  // unknown op=0x09 raw=0x2484c608
  // lui $a0, 0x0047
  // beq $zero, $zero, 3
  // unknown op=0x09 raw=0x2484c638
  // lui $a0, 0x0047
  // unknown op=0x09 raw=0x2484c660
  // jal 0x0010f000
  // nop
  // lui $v0, 0x1000
  // lui $a0, 0x0047
  // ori $v0, $v0, 0x9000
  // -> alamat global ketemu!
  // unknown op=0x09 raw=0x2484c528
  // jal 0x0010f000
  // lw $a1, 0($v0)
  // lui $v0, 0x1000
  // lui $a0, 0x0047
  // ori $v0, $v0, 0x9030
  // -> alamat global ketemu!
  // unknown op=0x09 raw=0x2484c538
  // jal 0x0010f000
  // lw $a1, 0($v0)
  // lui $v0, 0x1000
  // lui $a0, 0x0047
  // ori $v0, $v0, 0x9010
  // -> alamat global ketemu!
  // unknown op=0x09 raw=0x2484c548
  // jal 0x0010f000
  // lw $a1, 0($v0)
  // lui $v0, 0x1000
  // lui $a0, 0x0047
  // ori $v0, $v0, 0x9020
  // -> alamat global ketemu!
  // unknown op=0x09 raw=0x2484c558
  // jal 0x0010f000
  // lw $a1, 0($v0)
  // lui $v0, 0x1000
  // lui $a0, 0x0047
  // ori $v0, $v0, 0xa000
  // -> alamat global ketemu!
  // unknown op=0x09 raw=0x2484c568
  // jal 0x0010f000
  // lw $a1, 0($v0)
  // lui $v0, 0x1000
  // lui $a0, 0x0047
  // ori $v0, $v0, 0xa030
  // -> alamat global ketemu!
  // unknown op=0x09 raw=0x2484c578
  // jal 0x0010f000
  // lw $a1, 0($v0)
  // lui $v0, 0x1000
  // lui $a0, 0x0047
  // ori $v0, $v0, 0xa010
  // -> alamat global ketemu!
  // unknown op=0x09 raw=0x2484c588
  // jal 0x0010f000
  // lw $a1, 0($v0)
  // lui $v0, 0x1000
  // lui $a0, 0x0047
  // ori $v0, $v0, 0xa020
  // -> alamat global ketemu!
  // unknown op=0x09 raw=0x2484c598
  // jal 0x0010f000
  // lw $a1, 0($v0)
  // lui $v0, 0x1000
  // lui $a0, 0x0047
  // ori $v0, $v0, 0x3c00
  // -> alamat global ketemu!
  // unknown op=0x09 raw=0x2484c5a8
  // jal 0x0010f000
  // lw $a1, 0($v0)
  // lui $v0, 0x1000
  // lui $a0, 0x0047
  // ori $v0, $v0, 0x3020
  // -> alamat global ketemu!
  // unknown op=0x09 raw=0x2484c5c0
  // jal 0x0010f000
  // lw $a1, 0($v0)
  // beq $zero, $zero, 30
  // unknown op=0x09 raw=0x2402ffff
  // lui $v1, 0x1000
  // lui $a1, 0x1000
  // ori $v1, $v1, 0x9000
  // -> alamat global ketemu!
  // ori $a1, $a1, 0xa000
  // -> alamat global ketemu!
  // lw $v0, 0($v1)
  // lui $a0, 0x1000
  // lw $a2, 0($a1)
  // ori $a0, $a0, 0x3c00
  // -> alamat global ketemu!
  // andi $v0, $v0, 0x0100
  // lw $a1, 0($a0)
  // unknown op=0x00 raw=0x0002102b
  // andi $a2, $a2, 0x0100
  // ori $a0, $v0, 0x0002
  // -> alamat global ketemu!
  // lui $v1, 0x1f00
  // unknown op=0x00 raw=0x0086100b
  // ori $v1, $v1, 0x0003
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x00a32824
  // ori $a0, $v0, 0x0004
  // -> alamat global ketemu!
  // unknown op=0x00 raw=0x0085100b
  // unknown op=0x12 raw=0x4846e800
  // lui $v1, 0x1000
  // andi $a2, $a2, 0x0100
  // ori $v1, $v1, 0x3020
  // -> alamat global ketemu!
  // ori $a1, $v0, 0x0008
  // -> alamat global ketemu!
  // lw $a0, 0($v1)
  // unknown op=0x00 raw=0x00a6100b
  // ori $v1, $v0, 0x0010
  // -> alamat global ketemu!
  // andi $a0, $a0, 0x0c00
  // unknown op=0x00 raw=0x0064100b
  // unknown op=0x37 raw=0xdfbf0000
  // jr $ra
  // unknown op=0x09 raw=0x27bd0010
  return 0; // TODO: isi manual kalau pola susah
}
// SAVE: python3 decomp_full.py ps1 ... > src/FUN_00101154.c
