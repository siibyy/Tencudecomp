// Tenchu Wrath of Heaven PS2 - FUN_002B5F50 size 64
int FUN_002B5F50(){
  // 0x002b5f50: lui $v0, 0x5400
  // 0x002b5f54: unknown op=0x00 raw=0x0002183c
  // 0x002b5f58: ori $v0, $zero, 0x8001
  // 0x002b5f5c: or $v0, $v0, $v1
  // 0x002b5f60: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002b5f64: lui $v0, 0x0005
  // 0x002b5f68: ori $v0, $v0, 0x1510
  // 0x002b5f6c: sd $v0, 8($a0) // PS2 64-bit Store Doubleword
  // 0x002b5f70: lw $v0, 40($a1)
  // 0x002b5f74: ori $v1, $v0, 0x0001
  // 0x002b5f78: lw $v0, -27984($gp)
  // 0x002b5f7c: or $v0, $v1, $v0
  // 0x002b5f80: unknown op=0x00 raw=0x0002103c
  // 0x002b5f84: unknown op=0x00 raw=0x0002103e
  // 0x002b5f88: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b5f8c: addiu $v1, $a1, 32 // 64-bit
}
