// Tenchu Wrath of Heaven PS2 - FUN_00102028 size 64
int FUN_00102028(){
  // 0x00102028: lui $v0, 0x1000
  // 0x0010202c: lui $v1, 0x1000
  // 0x00102030: ori $v0, $v0, 0xe000
  // 0x00102034: ori $v1, $v1, 0xe020
  // 0x00102038: lw $t2, 0($v0)
  // 0x0010203c: lui $a1, 0x1000
  // 0x00102040: lw $a2, 0($v1)
  // 0x00102044: daddu $t1, $a0, $zero // 64-bit PS2
  // 0x00102048: ori $a1, $a1, 0xe030
  // 0x0010204c: lui $v1, 0x1000
  // 0x00102050: lw $a1, 0($a1)
  // 0x00102054: ori $v1, $v1, 0xe050
  // 0x00102058: lui $v0, 0x1000
  // 0x0010205c: unknown op=0x24 raw=0x91240000
  // 0x00102060: lw $a2, 0($v1)
  // 0x00102064: ori $v0, $v0, 0xe040
}
