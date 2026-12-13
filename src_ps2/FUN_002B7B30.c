// Tenchu Wrath of Heaven PS2 - FUN_002B7B30 size 64
int FUN_002B7B30(){
  // 0x002b7b30: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002b7b34: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x002b7b38: addiu $v0, $a1, 48
  // 0x002b7b3c: lui $a3, 0x7400
  // 0x002b7b40: unknown op=0x00 raw=0x0007403c
  // 0x002b7b44: ori $a3, $zero, 0x8001
  // 0x002b7b48: or $a3, $a3, $t0
  // 0x002b7b4c: sd $a3, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002b7b50: lui $a3, 0x0414
  // 0x002b7b54: ori $a3, $a3, 0x1410
  // 0x002b7b58: sd $a3, 8($a0) // PS2 64-bit Store Doubleword
  // 0x002b7b5c: lw $a3, 112($a1)
  // 0x002b7b60: ori $t0, $a3, 0x0003
  // 0x002b7b64: lw $a3, -27984($gp)
  // 0x002b7b68: or $a3, $t0, $a3
  // 0x002b7b6c: unknown op=0x00 raw=0x0007383c
}
