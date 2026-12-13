// Tenchu Wrath of Heaven PS2 - FUN_002E7820 size 64
int FUN_002E7820(){
  // 0x002e7820: lui $v0, 0x1000
  // 0x002e7824: unknown op=0x00 raw=0x0002183c
  // 0x002e7828: addiu $v0, $zero, 6
  // 0x002e782c: or $v0, $v0, $v1
  // 0x002e7830: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002e7834: addiu $v0, $zero, 14
  // 0x002e7838: sd $v0, 8($a0) // PS2 64-bit Store Doubleword
  // 0x002e783c: lui $v0, 0x0003
  // 0x002e7840: ori $v0, $v0, 0x001b
  // 0x002e7844: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002e7848: addiu $v0, $zero, 71
  // 0x002e784c: sd $v0, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002e7850: unknown op=0x00 raw=0x0005143c
  // 0x002e7854: unknown op=0x00 raw=0x0002143f
  // 0x002e7858: unknown op=0x00 raw=0x00021843
  // 0x002e785c: bgez $v0, -> 0x002e786c
}
