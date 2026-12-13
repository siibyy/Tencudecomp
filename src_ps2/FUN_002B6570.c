// Tenchu Wrath of Heaven PS2 - FUN_002B6570 size 64
int FUN_002B6570(){
  // 0x002b6570: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002b6574: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x002b6578: addiu $v0, $a1, 64
  // 0x002b657c: lui $a3, 0x9400
  // 0x002b6580: unknown op=0x00 raw=0x0007403c
  // 0x002b6584: ori $a3, $zero, 0x8001
  // 0x002b6588: or $a3, $a3, $t0
  // 0x002b658c: sd $a3, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002b6590: addiu $a3, $zero, 4
  // 0x002b6594: unknown op=0x00 raw=0x0007403c
  // 0x002b6598: lui $a3, 0x1414
  // 0x002b659c: ori $a3, $a3, 0x1410
  // 0x002b65a0: or $a3, $a3, $t0
  // 0x002b65a4: sd $a3, 8($a0) // PS2 64-bit Store Doubleword
  // 0x002b65a8: lw $a3, 144($a1)
  // 0x002b65ac: ori $t0, $a3, 0x0004
}
