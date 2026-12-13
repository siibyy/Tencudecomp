// FUN_00100BD4 - PS1 size 264 - REAL DECOMP V3
int FUN_00100BD4(){
  // nop
  // sll $a3, $a3, 16
  // sll $t1, $t1, 16
  // unknown op=0x00 raw=0x00073c03
  // unknown op=0x00 raw=0x00094c03
  // addu $t1, $a3, $t1
  // sll $a2, $a2, 16
  // sll $t0, $t0, 16
  // unknown op=0x24 raw=0x93ac0000
  // unknown op=0x00 raw=0x00063403
  // unknown op=0x00 raw=0x00084403
  // sll $t1, $t1, 4
  // sll $a3, $a3, 4
  // unknown op=0x27 raw=0x9fa30010
  // addu $t0, $a2, $t0
  // andi $t3, $t3, 0x00ff
  // unknown op=0x24 raw=0x93ad0008
  // unknown op=0x00 raw=0x000b5a38
  // ori $v0, $zero, 0xfe00
  // unknown op=0x00 raw=0x000213bc
  // sll $t0, $t0, 4
  // sll $a2, $a2, 4
  // andi $t2, $t2, 0x00ff
  // unknown op=0x00 raw=0x000c6438
  // unknown op=0x00 raw=0x00073c38
  // unknown op=0x00 raw=0x00094c38
  // unknown op=0x00 raw=0x0003183c
  // or $t2, $t2, $v0
  // or $t4, $t4, $t3
  // or $a3, $a2, $a3
  // or $t1, $t0, $t1
  // sll $a1, $a1, 16
  // unknown op=0x00 raw=0x0080302d
  // or $t1, $t1, $v1
  // or $a3, $a3, $v1
  // or $t2, $t2, $t4
  // unknown op=0x00 raw=0x000d6e38
  // unknown op=0x00 raw=0x00054403
  // unknown op=0x09 raw=0x24040047
  // unknown op=0x09 raw=0x24050005
  // or $t2, $t2, $t5
  // lui $t3, 0x0003
  // unknown op=0x09 raw=0x24020006
  // unknown op=0x09 raw=0x24030001
  // unknown op=0x3f raw=0xfcc20010
  // unknown op=0x3f raw=0xfcc30028
  // unknown op=0x3f raw=0xfcca0020
  // unknown op=0x3f raw=0xfcc70030
  // unknown op=0x3f raw=0xfcc50048
  // unknown op=0x3f raw=0xfcc90040
  // unknown op=0x3f raw=0xfcc40058
  // unknown op=0x3f raw=0xfcc40008
  // unknown op=0x3f raw=0xfccb0000
  // unknown op=0x3f raw=0xfcc00018
  // beq $t0, $zero, 7
  // unknown op=0x3f raw=0xfcc50038
  // andi $v0, $t0, 0x0003
  // lui $v1, 0x0001
  // unknown op=0x00 raw=0x00021478
  // or $v0, $v0, $v1
  // beq $zero, $zero, 2
  // unknown op=0x3f raw=0xfcc20050
  // unknown op=0x3f raw=0xfccb0050
  // unknown op=0x00 raw=0x0000000f
  // jr $ra
  // unknown op=0x09 raw=0x24020006
  return 0; // TODO: isi manual kalau pola susah
}
// SAVE: python3 decomp_full.py ps1 ... > src/FUN_00100BD4.c
