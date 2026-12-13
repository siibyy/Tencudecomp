// Tenchu Wrath of Heaven PS2 - FUN_002B6630 size 64
int FUN_002B6630(){
  // 0x002b6630: lui $v0, 0xb400
  // 0x002b6634: unknown op=0x00 raw=0x0002183c
  // 0x002b6638: ori $v0, $zero, 0x8001
  // 0x002b663c: or $v0, $v0, $v1
  // 0x002b6640: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002b6644: addiu $v0, $zero, 1044
  // 0x002b6648: unknown op=0x00 raw=0x0002183c
  // 0x002b664c: lui $v0, 0x1414
  // 0x002b6650: ori $v0, $v0, 0x1410
  // 0x002b6654: or $v0, $v0, $v1
  // 0x002b6658: sd $v0, 8($a0) // PS2 64-bit Store Doubleword
  // 0x002b665c: lw $v0, 144($a1)
  // 0x002b6660: ori $v1, $v0, 0x0002
  // 0x002b6664: lw $v0, -27984($gp)
  // 0x002b6668: or $v0, $v1, $v0
  // 0x002b666c: unknown op=0x00 raw=0x0002103c
}
