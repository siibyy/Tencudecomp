// Tenchu Wrath of Heaven PS2 - FUN_002B63A0 size 64
int FUN_002B63A0(){
  // 0x002b63a0: lui $v0, 0x6400
  // 0x002b63a4: unknown op=0x00 raw=0x0002183c
  // 0x002b63a8: ori $v0, $zero, 0x8001
  // 0x002b63ac: or $v0, $v0, $v1
  // 0x002b63b0: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002b63b4: lui $v0, 0x0043
  // 0x002b63b8: ori $v0, $v0, 0x4310
  // 0x002b63bc: sd $v0, 8($a0) // PS2 64-bit Store Doubleword
  // 0x002b63c0: lw $v0, 44($a1)
  // 0x002b63c4: ori $v1, $v0, 0x0116
  // 0x002b63c8: lw $v0, -27984($gp)
  // 0x002b63cc: or $v0, $v1, $v0
  // 0x002b63d0: unknown op=0x00 raw=0x0002103c
  // 0x002b63d4: unknown op=0x00 raw=0x0002103e
  // 0x002b63d8: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b63dc: addiu $v1, $a1, 40 // 64-bit
}
