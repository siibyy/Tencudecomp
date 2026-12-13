// Tenchu Wrath of Heaven PS2 - FUN_002B7E90 size 64
int FUN_002B7E90(){
  // 0x002b7e90: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x002b7e94: daddu $a2, $a0, $zero // 64-bit PS2
  // 0x002b7e98: lui $v0, 0x5400
  // 0x002b7e9c: unknown op=0x00 raw=0x0002183c
  // 0x002b7ea0: ori $v0, $zero, 0x8001
  // 0x002b7ea4: or $v0, $v0, $v1
  // 0x002b7ea8: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002b7eac: lui $v0, 0x0004
  // 0x002b7eb0: ori $v0, $v0, 0x4410
  // 0x002b7eb4: sd $v0, 8($a0) // PS2 64-bit Store Doubleword
  // 0x002b7eb8: lw $v0, 56($a1)
  // 0x002b7ebc: ori $v1, $v0, 0x0003
  // 0x002b7ec0: lw $v0, -27984($gp)
  // 0x002b7ec4: or $v0, $v1, $v0
  // 0x002b7ec8: unknown op=0x00 raw=0x0002103c
  // 0x002b7ecc: unknown op=0x00 raw=0x0002103e
}
