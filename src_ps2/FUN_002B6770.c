// Tenchu Wrath of Heaven PS2 - FUN_002B6770 size 64
int FUN_002B6770(){
  // 0x002b6770: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x002b6774: daddu $a2, $a0, $zero // 64-bit PS2
  // 0x002b6778: lui $v0, 0x6400
  // 0x002b677c: unknown op=0x00 raw=0x0002183c
  // 0x002b6780: ori $v0, $zero, 0x8001
  // 0x002b6784: or $v0, $v0, $v1
  // 0x002b6788: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002b678c: lui $v0, 0x0044
  // 0x002b6790: ori $v0, $v0, 0x4410
  // 0x002b6794: sd $v0, 8($a0) // PS2 64-bit Store Doubleword
  // 0x002b6798: lw $v0, 72($a1)
  // 0x002b679c: ori $v1, $v0, 0x0004
  // 0x002b67a0: lw $v0, -27984($gp)
  // 0x002b67a4: or $v0, $v1, $v0
  // 0x002b67a8: unknown op=0x00 raw=0x0002103c
  // 0x002b67ac: unknown op=0x00 raw=0x0002103e
}
